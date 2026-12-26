
/* ==== FUN_1518_0be6 @ 1518:0be6 ==== 
 * signature: undefined1 __stdcall16far FUN_1518_0be6(undefined4 * param_1)
 * body: 1518:0be6-1518:0c32
 */

undefined1 __stdcall16far FUN_1518_0be6(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || iVar1 != 0) {
    iVar2 = FUN_1050_0082(1,iVar1,in_DX);
    if (iVar2 != 0) {
      if (*(int *)(iVar1 + 0x1c) < 0) {
        return *(undefined1 *)(iVar1 + 0x33);
      }
      return 1;
    }
  }
  return 0;
}


