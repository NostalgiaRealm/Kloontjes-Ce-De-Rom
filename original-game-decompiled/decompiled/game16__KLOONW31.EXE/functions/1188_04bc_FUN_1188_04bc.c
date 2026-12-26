
/* ==== FUN_1188_04bc @ 1188:04bc ==== 
 * signature: int __stdcall16far FUN_1188_04bc(long param_1, int param_2, undefined4 * param_3)
 * body: 1188:04bc-1188:058c;1188:058e-1188:0600
 */

int __stdcall16far FUN_1188_04bc(long param_1,int param_2,undefined4 *param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  uint unaff_SS;
  undefined4 local_288 [6];
  long local_26e [76];
  long local_13e;
  undefined1 local_122;
  long local_120 [2];
  int local_118;
  uint local_8;
  int local_6;
  int iStack_4;
  
  iVar5 = 0;
  local_8 = 0;
  piVar3 = (int *)*param_3;
  iStack_4 = ((int *)piVar3)[1];
  iVar4 = *piVar3 + param_2 * 0x18;
  local_6 = iVar4 + -4;
  if (iStack_4 == 0 && local_6 == 0) {
    iVar5 = -1;
  }
  else if (*(int *)(iVar4 + 8) == 0) {
    FUN_1608_3b32(0x20104,(byte *)0x0,local_120,unaff_SS);
    if (*(long *)(local_6 + 4) != 0) {
      FUN_1608_3b32(0x20104,*(byte **)*(undefined4 *)(local_6 + 4),local_120,unaff_SS);
      iVar4 = FUN_1180_021c(local_120,unaff_SS);
      if (((char)iVar4 != '\0') && (local_118 == 0)) {
        return 0;
      }
    }
    if (((*(long *)(local_6 + 4) == 0) && (param_1 == -1)) ||
       (local_8 = FUN_1198_095a(param_1,(long *)CONCAT22(unaff_SS,local_120)), (int)local_8 < 1)) {
      iVar4 = FUN_1198_09dc((undefined2 *)local_288,unaff_SS);
      if (iVar4 != 0) {
        return iVar4;
      }
      local_13e = param_1;
      if ((*(int *)(local_6 + 6) != 0 || *(int *)(local_6 + 4) != 0) || (param_1 != -1)) {
        plVar7 = local_26e;
        plVar6 = local_120;
        for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
          plVar2 = plVar7;
          plVar7 = plVar7 + 1;
          plVar1 = plVar6;
          plVar6 = plVar6 + 1;
          *plVar2 = *plVar1;
        }
        local_122 = 1;
      }
      iVar4 = FUN_1198_07ec((uint *)CONCAT22(unaff_SS,&local_8),
                            (undefined4 *)CONCAT22(unaff_SS,local_288));
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    else {
      FUN_1198_0928(local_8);
    }
    iVar5 = 0;
    *(uint *)(local_6 + 0xc) = local_8;
    FUN_10c0_04da(1,param_2,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
  }
  return iVar5;
}


