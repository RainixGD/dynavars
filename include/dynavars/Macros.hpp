#pragma once
#include <functional>
#include <cassert>

#ifdef NDEBUG
  #define DV_CHECK(cond, msg, handler) \
    do { if (!(cond)) { handler(); } } while(0)
#else
  #define DV_CHECK(cond, msg, handler) \
    do { \
      if (!(cond)) { \
        std::cerr << "Check failed: " << msg << " (" << __FILE__ << ":" << __LINE__ << ")\n"; \
        assert(cond); \
      } \
      (void)handler; \
    } while(0)
#endif

#define DV_FATAL(cond, msg) \
    do { \
        if (!(cond)) { \
          std::cerr << "Fatal error: " << msg << " (" << __FILE__ << ":" << __LINE__ << ")\n"; \
          assert(cond); \
        } \
    } while(0)
