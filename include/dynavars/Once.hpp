#pragma once
#include "Dynavar.hpp"

namespace dynavar{
  class Once : public VarInstance { 
  public:
    Once() : m_State(true){}
    bool get() {
      if (m_State){
        m_State = false;
        return true;
      }
      return false;
    }
  private:
    bool m_State;
  };
}
