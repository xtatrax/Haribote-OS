#include <stdio.h>
#include "apilib.h"

void HariMain(void)
{
	char *buf, s[14];
	int win, timer, msic = 0, sec = 0, min = 0, hou = 0;
	api_initmalloc();
	buf = api_malloc(150 * 50);
	win = api_openwin(buf, 180, 50, -1, "tts");
	timer = api_alloctimer();
	api_inittimer(timer, 128);
	for (;;) {
		sprintf(s, "%3d:%02d:%02d:%02d", hou, min, sec, msic);
/*---å„ÇÎÇÃîíÇ¢ÇÃ    ,   ,   ,í∑Ç≥,*/
		api_boxfilwin(win, 28, 27, 125, 41, 7 /* îí */);
		api_putstrwin(win, 28, 27, 0 /* çï */, 14, s);//---- ï∂éöï\é¶
		api_settimer(timer, 1);	/* 1ïbä‘ */
		if (api_getkey(1) != 128) {
			break;
		}
    msec++
    if (msec == 100)
      msec = 0
  		sec++;
	  	if (sec == 60) {
	  		sec = 0;
	  		min++;
	  		if (min == 60) {
	  			min = 0;
			  	hou++;
        }
			}
		}
	}
	api_end();
}
