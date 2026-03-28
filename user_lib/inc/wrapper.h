#ifndef _WRAPPER_H
#define _WRAPPER_H


#ifdef __cplusplus
      #define C_HEADER extern "C" {
      #define C_FOOTER }
#else
      #define C_HEADER
      #define C_FOOTER
#endif

#endif
