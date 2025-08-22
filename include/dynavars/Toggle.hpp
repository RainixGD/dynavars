#pragma once
#include "Dynavar.hpp"

namespace dynavar{
  class Toggle : public VarInstance { 
  public:
    Toggle() : m_State(false){}
    Toggle(bool startState) : m_State(startState){}
    bool get() {
      m_State = !m_State;
      return !m_State;
    }
  private:
    bool m_State;
  };
}
