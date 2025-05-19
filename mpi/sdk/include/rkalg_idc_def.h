#pragma once
#include <stdint.h>

//////////////////////////////////////////////////////////////////////////
////-------- Macro Functions Definition
//---- MAX() & MIN()
#ifndef MAX
  #define		MAX(a, b)			    		( (a) > (b) ? (a) : (b) )
#endif
#ifndef MIN
  #define		MIN(a, b)			    		( (a) < (b) ? (a) : (b) )
#endif
#define		MIN2(a, b)						( (a) < (b) ? (a) : (b) )
#define		MAX3(a, b, c)					MAX( MAX((a), (b)), (c) )
#define		MAX4(a, b, c, d)				MAX( MAX((a), (b)), MAX((c), (d)) )
#define		MIN3(a, b, c)					MIN( MIN((a), (b)), (c) )
#define		MIN4(a, b, c, d)				MIN( MIN((a), (b)), MIN((c), (d)) )

//---- ABS()
#define	  ABSF(a)			    			( (a) > 0 ? (a) : (-(a)) )
#define	  ABS_U16(a)			      (uint16_t)( (a) > 0 ? (a) : (-(a)) )
#define	  ABS_U32(a)			      (uint32_t)( (a) > 0 ? (a) : (-(a)) )
#define	  ABS_F32(a)			      (float)( (a) > 0 ? (a) : (-(a)) )
#define		ABS_S16(a)						(int16_t)( (a) > 0 ? (a) : (-(a)) )
#define		ABS_S32(a)						(int32_t)( (a) > 0 ? (a) : (-(a)) )

//---- ROUND()
#define	    ROUND_U8(a)		    			(uint8_t)( (double) (a) + 0.5 )
#define	    ROUND_U16(a)		    		(uint16_t)( (double) (a) + 0.5 )
#define	    ROUND_U32(a)		    		(uint32_t)( (double) (a) + 0.5 )
#define	    ROUND_I32(a)		    		(int32_t)( (a) > 0 ? ((double) (a) + 0.5) : ((double) (a) - 0.5) )
#define	    ROUND_S16(a)		    		(int16_t)( (a) > 0 ? ((double) (a) + 0.5) : ((double) (a) - 0.5) )

//---- CEIL() & FLOOR()
#define	    CEIL(a)                 		(int32_t)( (double)(a) > (int)(a) ? (int)((a)+1) : (int)(a) )  
#define	    FLOOR(a)                		(int32_t)( (double)(a) < (int)(a) ? (int)((a)-1) : (int)(a) )

//--- ALIGN()
#define ALIGN_UP(x, a)           ( ( ((x) + ((a) - 1) ) / a ) * a )
#define ALIGN_DOWN(x, a)           ( ( x / a ) * a )

//--- CLIP()
#define CLIP(a, min, max) (((a) < (min)) ? (min) : (((a) > (max)) ? (max) : (a)))



//--- Special data define
#ifndef PI
  #define PI		 3.1415926536
#endif
#define DIV_U8   0.0039215686