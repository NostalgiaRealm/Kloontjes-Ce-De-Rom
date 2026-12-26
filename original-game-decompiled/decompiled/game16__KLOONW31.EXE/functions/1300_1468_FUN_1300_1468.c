
/* ==== FUN_1300_1468 @ 1300:1468 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_1468(void)
 * body: 1300:1468-1300:14ac;1300:14ae-1300:14b3
 */

undefined2 __stdcall16far FUN_1300_1468(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  GETWINDOWRECT(unaff_CS,&local_a,unaff_SS);
  GETWINDOWRECT(0x1778,&local_12,unaff_SS);
  if ((((local_a <= local_12) && (local_e <= local_6)) && (local_8 <= local_10)) &&
     (local_c <= local_4)) {
    return 1;
  }
  return 0;
}


