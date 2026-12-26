
/* ==== FUN_1528_03da @ 1528:03da ==== 
 * signature: undefined __stdcall16far FUN_1528_03da(undefined1 param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 1528:03da-1528:0415
 */

void __stdcall16far
FUN_1528_03da(undefined1 param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if (in_DX != 0 || iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x1a) = param_1;
    FUN_15f8_9dea(8,*param_3);
  }
  return;
}


