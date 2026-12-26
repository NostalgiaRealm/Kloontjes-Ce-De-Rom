
/* ==== FUN_1130_07ca @ 1130:07ca ==== 
 * signature: long __stdcall16far FUN_1130_07ca(undefined4 * param_1, undefined2 param_2)
 * body: 1130:07ca-1130:085a;1130:085c-1130:0882;1130:0884-1130:08ac;1130:08ae-1130:08b6
 */

long __stdcall16far FUN_1130_07ca(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  uint *puVar5;
  int local_1c;
  int local_1a;
  undefined2 local_12 [2];
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
  puVar5 = (uint *)&UINT_1628_1628;
  uVar1 = *param_1;
  uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
  local_6 = (int)uVar1;
  if (*(int *)(local_6 + 0xe) == -0x4000) {
    if ((*(long *)(local_6 + 0x40) != 0) && ((*(byte *)(local_6 + 0x32) & 0x20) != 0)) {
      local_a._0_2_ = 0;
      local_a._2_2_ = 0;
      local_a = 0;
      if (*(int *)(local_6 + 0x34) == *(int *)&DAT_1628_0e0a) {
        FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,&local_e),
                      (undefined2 *)CONCAT22(unaff_SS,local_12),uVar1);
        iVar2 = GLOBALHANDLE((char *)s_iTime_1628_100d + 3,local_c,puVar5);
        if (iVar2 == 0) {
          local_a = 0;
        }
        else {
          local_a = GLOBALSIZE();
        }
      }
      lVar4 = FUN_1010_010a((int)*(undefined4 *)(local_6 + 0x40),
                            (int)((ulong)*(undefined4 *)(local_6 + 0x40) >> 0x10));
      return lVar4 + local_a;
    }
    if (*(int *)(local_6 + 0x38) != 0) {
      iVar2 = GETOBJECT();
      if (iVar2 != 0) {
        return (long)local_1c * (long)local_1a;
      }
    }
  }
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  if (*(int *)(iVar2 + 6) < *(int *)(iVar2 + 10)) {
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar2 = (*(int *)(iVar2 + 10) - *(int *)(iVar2 + 6)) * (*(uint *)(iVar2 + 4) & 0x3fff);
  }
  else {
    iVar2 = 0;
  }
  return (long)iVar2;
}


