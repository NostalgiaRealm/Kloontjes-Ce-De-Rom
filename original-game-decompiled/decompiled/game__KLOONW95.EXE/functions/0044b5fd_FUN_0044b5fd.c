
/* ==== FUN_0044b5fd @ 0044b5fd ==== 
 * signature: uint __stdcall FUN_0044b5fd(uint param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 0044b5fd-0044b69a
 */

uint FUN_0044b5fd(uint param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  short local_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uStack_6 = 0;
  local_8 = (short)param_1;
  if ((param_1 != 0) && (uVar1 = FUN_004ea4e5(), param_1 <= (uVar1 & 0xffff))) {
    if ((param_4 != (int *)0x0) && (iVar2 = FUN_00455bb2(param_4,&uStack_6), iVar2 != 0)) {
      uVar1 = FUN_00455c00(param_4,&uStack_6);
      if (uVar1 != 0) {
        return uVar1;
      }
      uStack_6 = -uStack_6;
    }
    uVar3 = FUN_004ead96(local_8);
    if ((char)uVar3 != '\0') {
      FUN_004ea4d9(local_8);
    }
    uVar1 = FUN_004ea9ca(param_2,param_3,0xe0000,&local_8,uStack_6);
    return ((short)uVar1 == 0) - 1 & 0x80040014;
  }
  return 0x80040bce;
}


