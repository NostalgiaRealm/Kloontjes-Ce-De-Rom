
/* ==== FUN_1310_076c @ 1310:076c ==== 
 * signature: undefined __stdcall16far FUN_1310_076c(undefined2 param_1)
 * body: 1310:076c-1310:07c0
 */

void __stdcall16far FUN_1310_076c(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  int local_12 [4];
  undefined2 local_a [2];
  undefined1 local_6 [4];
  
  uVar1 = param_1;
  GETWINDOWRECT(unaff_CS,local_a,unaff_SS);
  GETPARENT(0x1778,param_1,uVar1);
  SCREENTOCLIENT(0x1778,local_a,unaff_SS);
  SCREENTOCLIENT(0x1778,local_6,unaff_SS);
  FUN_1080_0d80((int *)CONCAT22(unaff_SS,local_12),(undefined2 *)CONCAT22(unaff_SS,local_a));
  FUN_1310_0676((undefined2 *)0x0,local_12,unaff_SS);
  return;
}


