#include "NativeJSIWorkshopsModule.h"

namespace facebook::react {

NativeJSIWorkshopsModule::NativeJSIWorkshopsModule(std::shared_ptr<CallInvoker> jsInvoker)
  : NativeJSIWorkshopsModuleCxxSpec(std::move(jsInvoker)) {}

void NativeJSIWorkshopsModule::install(jsi::Runtime& rt) {
  task1(rt);
  task2(rt);
  task3(rt);
  task4(rt);
  task5(rt);
  task6(rt);
  task7(rt);
  task8(rt);
  task9(rt);
  task10(rt);
  task11(rt);
  task12(rt);
  task13(rt);
  task14(rt);
  quickbase64::install(rt);
}

//rt runtime reference // always hermes in this case? idk

void NativeJSIWorkshopsModule::task1(jsi::Runtime &rt) {
  const char* jsName = "answerToTheUltimateQuestionOfLifeTheUniverseAndEverything";
  jsi::Value cppIntValue = jsi::Value(42);

  rt.global().setProperty(rt, jsName, cppIntValue);
}

void NativeJSIWorkshopsModule::task2(jsi::Runtime& rt) {
  const char* jsName = "isWednesday";
  jsi::Value cppBoolValue = jsi::Value(false);

  rt.global().setProperty(rt, jsName, cppBoolValue);
}

void NativeJSIWorkshopsModule::task3(jsi::Runtime& rt) {
  const char* jsName = "workshopsName";
  jsi::Value cppStringValue = jsi::String::createFromUtf8(rt, "JSI Workshops");

  rt.global().setProperty(rt, jsName, cppStringValue);
}

void NativeJSIWorkshopsModule::task4(jsi::Runtime& rt) {
  const char* jsName = "myAwesomeArray";
  jsi::Array cppArrayValue(rt, 3);
  cppArrayValue.setValueAtIndex(rt, 0, jsi::Value(42));
  cppArrayValue.setValueAtIndex(rt, 1, jsi::Value(true));
  cppArrayValue.setValueAtIndex(rt, 2, jsi::String::createFromUtf8(rt, "App.js"));

  rt.global().setProperty(rt, jsName, cppArrayValue);
}

void NativeJSIWorkshopsModule::task5(jsi::Runtime& rt) {
  const char* jsName = "giveMeFive";
  
  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    return jsi::Value(5);
  };

  jsi::Function giveMeFive = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    0,
    functionBody
  );

  rt.global().setProperty(rt, jsName, giveMeFive);
}

void NativeJSIWorkshopsModule::task6(jsi::Runtime& rt) {
  const char* jsName = "sumMeThis";

  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    return jsi::Value(args[0].asNumber() + args[1].asNumber());
  };

  jsi::Function sumMeThis = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    2,
    functionBody
  );

  rt.global().setProperty(rt, jsName, sumMeThis);
}

void NativeJSIWorkshopsModule::task7(jsi::Runtime& rt) {
  const char* jsName = "divideMeThis";

  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    double lastNum = args[1].asNumber();

    if (lastNum == 0) {
      throw jsi::JSError(rt, "Pamiętaj, cholero, nie dziel przez zero");
    }
    
    return jsi::Value(args[0].asNumber() / lastNum);
  };

  jsi::Function divideMeThis = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    2,
    functionBody
  );

  rt.global().setProperty(rt, jsName, divideMeThis);
}

void NativeJSIWorkshopsModule::task8(jsi::Runtime& rt) {
  const char* jsName = "reverseMeThis";

  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    const jsi::Value& input = args[0];
    std::string text = input.asString(rt).utf8(rt);
    std::reverse(text.begin(), text.end());
    return jsi::String::createFromUtf8(rt, text);
  };

  jsi::Function reverseMeThis = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    1,
    functionBody
  );

  rt.global().setProperty(rt, jsName, reverseMeThis);
}

void NativeJSIWorkshopsModule::task9(jsi::Runtime& rt) {
  const char* jsName = "sumMeThisObject";

  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    jsi::Object obj = args[0].asObject(rt);
    double firstNum = obj.getProperty(rt, "firstNum").asNumber();
    double lastNum = obj.getProperty(rt, "lastNum").asNumber();
    auto returnObject = jsi::Object(rt);
    returnObject.setProperty(rt, "result", firstNum + lastNum);
    return returnObject;
  };

  jsi::Function sumMeThisObject = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    1,
    functionBody
  );

  rt.global().setProperty(rt, jsName, sumMeThisObject);

}

void NativeJSIWorkshopsModule::task10(jsi::Runtime& rt) {
  const char* jsName = "sumMeThisArray";

  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    jsi::Array inputArray = args[0].asObject(rt).asArray(rt);
    double sum = 0;
    for (size_t i = 0; i < inputArray.size(rt); i++) {
      sum += inputArray.getValueAtIndex(rt, i).asNumber();
    }
    return jsi::Value(sum);
  };

  jsi::Function sumMeThisArray = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    1,
    functionBody
  );

  rt.global().setProperty(rt, jsName, sumMeThisArray);
}

void NativeJSIWorkshopsModule::task11(jsi::Runtime& rt) {
  const char* jsName = "nativeMap";

  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    jsi::Array inputArray = args[0].asObject(rt).asArray(rt);
    jsi::Function callback = args[1].asObject(rt).asFunction(rt);
    jsi::Array resultArray(rt, inputArray.size(rt));

    for (size_t i = 0; i < inputArray.size(rt); i++) {
      jsi::Value currentValue = inputArray.getValueAtIndex(rt, i);
      jsi::Value mappedValue = callback.call(rt, currentValue);
      resultArray.setValueAtIndex(rt, i, mappedValue);
    }
    return resultArray;
  };

  jsi::Function nativeMap = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    2,
    functionBody
  );

  rt.global().setProperty(rt, jsName, nativeMap);
}

void NativeJSIWorkshopsModule::task12(jsi::Runtime& rt) {
  const char* jsName = "runJsFunction";

  auto functionBody = [](
    jsi::Runtime& rt,
    const jsi::Value& thisValue,
    const jsi::Value* args,
    size_t count
  ) -> jsi::Value {
    jsi::Object consoleObject = rt.global().getPropertyAsObject(rt, "console");
    jsi::Function logFunction = consoleObject.getPropertyAsFunction(rt, "log");
    jsi::Value message = jsi::String::createFromUtf8(rt, "(,,,)=(^.^)=(,,,)");

    logFunction.call(rt, message);

    return jsi::Value::undefined();
  };

  jsi::Function runJsFunction = jsi::Function::createFromHostFunction(
    rt,
    jsi::PropNameID::forAscii(rt, jsName),
    0,
    functionBody
  );

  rt.global().setProperty(rt, jsName, runJsFunction);
}

void NativeJSIWorkshopsModule::task13(jsi::Runtime& rt) {
  class DateHostObject : public jsi::HostObject {
    public:
      double day;
      double month;
      double year;
      std::string nowText;

      DateHostObject() {
        time_t rawtime;
        time(&rawtime);
        struct tm* timeinfo = localtime(&rawtime);

        year = timeinfo->tm_year + 1900;
        month = timeinfo->tm_mon + 1;
        day = timeinfo->tm_mday;

        time_t now = time(0);
        nowText = ctime(&now);
      }

      jsi::Value get(jsi::Runtime& rt, const jsi::PropNameID& name) override {
        std::string nameStr = name.utf8(rt);
        if (nameStr == "day") {
          return jsi::Value(day);
        } else if (nameStr == "month") {
          return jsi::Value(month);
        } else if (nameStr == "year") {
          return jsi::Value(year);
        } else if (nameStr == "now") {
          return jsi::String::createFromUtf8(rt, nowText);
        }

        return jsi::Value::undefined();
  }
  
  void set(jsi::Runtime& rt, const jsi::PropNameID& name, const jsi::Value& value) override {
    std::string nameStr = name.utf8(rt);

    if (nameStr == "day") {
      day = value.asNumber();
    } else if (nameStr == "month") {
      month = value.asNumber();
    } else if (nameStr == "year") {
      year = value.asNumber();
    }
  }
};

    const char* jsName = "getDateObject";

    auto functionBody = [](
      jsi::Runtime& rt,
      const jsi::Value& thisValue,
      const jsi::Value* args,
      size_t count
    ) -> jsi::Value {
      std::shared_ptr<DateHostObject> cppDate = std::make_shared<DateHostObject>();
      return jsi::Object::createFromHostObject(rt, cppDate);
    };

    jsi::Function getDateObject = jsi::Function::createFromHostFunction(
      rt,
      jsi::PropNameID::forAscii(rt, jsName),
      0,
      functionBody
    );

    rt.global().setProperty(rt, jsName, getDateObject);
  };

void NativeJSIWorkshopsModule::task14(jsi::Runtime& rt) {

  class InfinityHostObject : public jsi::HostObject {
    public:
      int counter = 0;
      jsi::Value get(jsi::Runtime& rt, const jsi::PropNameID& name) override {
        counter++;
        return jsi::Value(counter);
      }

      void set (jsi::Runtime& rt, const jsi::PropNameID& name, const jsi::Value& value) override {
        counter--;
      }
    };

    const char* jsName = "getInfinityObject";

    auto functionBody = [](
      jsi::Runtime& rt,
      const jsi::Value& thisValue,
      const jsi::Value* args,
      size_t count
    ) -> jsi::Value {
      std::shared_ptr<InfinityHostObject> cppInfinity = std::make_shared<InfinityHostObject>();
      return jsi::Object::createFromHostObject(rt, cppInfinity);
    };

    jsi::Function getInfinityObject = jsi::Function::createFromHostFunction(
      rt,
      jsi::PropNameID::forAscii(rt, jsName),
      0,
      functionBody
    );
    rt.global().setProperty(rt, jsName, getInfinityObject);
  }

void NativeJSIWorkshopsModule::task15(jsi::Runtime& rt, jsi::Object simpleObject) {

  class ObjectCoutnerState : public jsi::NativeState {
    public:
    int counter = 0;
  };

  if (simpleObject.hasNativeState<ObjectCoutnerState>(rt)) {
    std::shared_ptr<ObjectCoutnerState> cppState = simpleObject.getNativeState<ObjectCoutnerState>(rt);
    cppState -> counter++;

    simpleObject.setProperty(rt, "debugCounter", cppState->counter);
  } else {
    std::shared_ptr<ObjectCoutnerState> freshCppState = std::make_shared<ObjectCoutnerState>();
    freshCppState -> counter = 1;
    simpleObject.setNativeState(rt, freshCppState);

    simpleObject.setProperty(rt, "debugCounter", freshCppState->counter);
  }
}

} // namespace facebook::react
