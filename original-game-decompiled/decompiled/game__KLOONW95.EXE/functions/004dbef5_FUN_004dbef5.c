
/* ==== FUN_004dbef5 @ 004dbef5 ==== 
 * signature: undefined4 __stdcall FUN_004dbef5(uint param_1, uint * param_2, uint * param_3)
 * body: 004dbef5-004dbf5b
 */

undefined4 FUN_004dbef5(uint param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  undefined2 uVar3;
  uint local_c;
  undefined2 uStack_8;
  
  sVar1 = FUN_004da387(param_1);
  uVar3 = extraout_var;
  if (sVar1 != -1) {
    iVar2 = sVar1 * 10;
    local_c = *(uint *)(&DAT_005257e4 + iVar2);
    uStack_8 = *(undefined2 *)(&DAT_005257e8 + iVar2);
    *param_2 = local_c;
    *(undefined2 *)(param_2 + 1) = uStack_8;
    if (*(char *)(DAT_0052adb4 + 0x12e) == '\x01') {
      iVar2 = FUN_004dbe9c(&local_c);
    }
    uVar3 = (undefined2)((uint)iVar2 >> 0x10);
    *param_3 = local_c;
    *(undefined2 *)(param_3 + 1) = uStack_8;
  }
  return CONCAT22(uVar3,sVar1);
}


