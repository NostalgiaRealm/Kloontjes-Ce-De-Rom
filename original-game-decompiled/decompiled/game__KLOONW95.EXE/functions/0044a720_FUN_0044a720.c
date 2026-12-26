
/* ==== FUN_0044a720 @ 0044a720 ==== 
 * signature: int __stdcall FUN_0044a720(short * param_1)
 * body: 0044a720-0044a77e
 */

int FUN_0044a720(short *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    local_8 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    iVar2 = FUN_0041701e(local_8);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0xe) != '\x0f')) {
      iVar1 = -0x7ffbf830;
    }
    else {
      *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) & 0xfe;
      FUN_0043498e(local_8);
    }
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


