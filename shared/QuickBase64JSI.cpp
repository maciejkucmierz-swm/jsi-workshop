#include "QuickBase64JSI.h"
#include "Base64.h"

namespace quickbase64 {

using namespace facebook;

void install(jsi::Runtime& rt) {
  
  auto btoaLambda = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    if (count < 1 || !args[0].isString()) {
      throw jsi::JSError(rt, "btoa requires a string argument");
    }

    std::string input = args[0].asString(rt).utf8(rt);
    
    std::string result = base64_encode(input);

    return jsi::String::createFromUtf8(rt, result);
  };

  jsi::Function btoaFunc = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, "btoa"),
    1,
    btoaLambda
  );

  auto atobLambda = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    if (count < 1 || !args[0].isString()) {
      throw jsi::JSError(rt, "atob requires a string argument");
    }

    std::string input = args[0].asString(rt).utf8(rt);
    std::string result = base64_decode(input);

    return jsi::String::createFromUtf8(rt, result);
  };

  jsi::Function atobFunc = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, "atob"),
    1,
    atobLambda
  );

  jsi::Object moduleObj(rt);
  moduleObj.setProperty(rt, "btoa", btoaFunc);
  moduleObj.setProperty(rt, "atob", atobFunc);

  rt.global().setProperty(rt, "QuickBase64", moduleObj);
}

} // namespace quickbase64