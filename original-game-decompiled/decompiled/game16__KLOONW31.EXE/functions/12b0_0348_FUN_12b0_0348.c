
/* ==== FUN_12b0_0348 @ 12b0:0348 ==== 
 * signature: undefined4 __stdcall16far FUN_12b0_0348(byte * param_1, undefined2 param_2, long param_3)
 * body: 12b0:0348-12b0:03ad
 */

undefined4 __stdcall16far FUN_12b0_0348(byte *param_1,undefined2 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_8;
  
  iVar3 = 0;
  local_8 = 0;
  uVar1 = *(undefined4 *)&DAT_1628_0fce;
  if (((int)uVar1 != 0) || (*(int *)((int)(undefined4 *)&DAT_1628_0fce + 2) != 0)) {
    do {
      uVar4 = FUN_12b0_006a((byte *)CONCAT22(param_2,param_1),param_3);
      local_8 = (int)((ulong)uVar4 >> 0x10);
      iVar3 = (int)uVar4;
      if (local_8 != 0 || iVar3 != 0) break;
      lVar2 = *(long *)*(undefined4 *)&DAT_1628_0fce;
      *(long *)&DAT_1628_0fce = lVar2;
    } while (lVar2 != 0);
  }
  *(undefined4 *)&DAT_1628_0fce = uVar1;
  return CONCAT22(local_8,iVar3);
}


