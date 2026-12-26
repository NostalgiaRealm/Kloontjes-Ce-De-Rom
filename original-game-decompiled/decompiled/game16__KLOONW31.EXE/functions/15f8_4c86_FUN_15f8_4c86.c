
/* ==== FUN_15f8_4c86 @ 15f8:4c86 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_4c86(int param_1, undefined4 * param_2)
 * body: 15f8:4c86-15f8:4ca8;15f8:4caa-15f8:4d4b
 */

undefined2 __stdcall16far FUN_15f8_4c86(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 *local_c;
  int local_6;
  char local_4;
  undefined1 local_3;
  
  local_3 = 1;
  iVar1 = *(int *)((int)*param_2 + 8);
  uVar6 = (ulong)(param_1 - 0x2d2U);
  if (param_1 - 0x2d2U == 0) {
    if (*(int *)0xbcc2 == 2) {
      local_4 = '\0';
      piVar2 = (int *)*(undefined4 *)0xbcb2;
      local_6 = ((int *)piVar2)[1];
      iVar3 = *(int *)0xbcba - (0x10 - *piVar2);
      plVar4 = (long *)(iVar3 + 8);
      if (*plVar4 == 1) {
        local_c = (undefined2 *)*(undefined4 *)(iVar3 + 0xc);
        local_4 = '\x01';
      }
      else {
        uVar5 = FUN_1090_02c6((uint *)CONCAT13((char)((uint)unaff_SS >> 8),
                                               CONCAT12((char)unaff_SS,&local_c)),
                              (long *)CONCAT22(local_6,plVar4));
        uVar6 = (ulong)uVar5;
        if ((char)uVar5 == '\0') goto LAB_15f8_4d43;
      }
      lVar7 = FUN_15f8_cdd6(local_4,local_c,'\0',(byte *)(long)-iVar1);
      local_e = (undefined2)((ulong)lVar7 >> 0x10);
      local_10 = (undefined2)lVar7;
      local_14 = 4;
      uVar5 = FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_14));
      uVar6 = (ulong)uVar5;
    }
    else {
      uVar5 = FUN_14f0_013c();
      uVar6 = (ulong)uVar5;
    }
  }
  else {
    local_3 = 0;
  }
LAB_15f8_4d43:
  return (int)CONCAT31((int3)(uVar6 >> 8),local_3);
}


