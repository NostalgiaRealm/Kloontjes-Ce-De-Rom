
/* ==== FUN_15c0_e826 @ 15c0:e826 ==== 
 * signature: uint __stdcall16far FUN_15c0_e826(char * param_1, char param_2, undefined4 * param_3, int param_4)
 * body: 15c0:e826-15c0:e848;15c0:e84a-15c0:e9b1
 */

uint __stdcall16far FUN_15c0_e826(char *param_1,char param_2,undefined4 *param_3,int param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_12c [4];
  int local_128;
  long local_14;
  undefined4 local_10;
  char local_b;
  undefined4 local_a;
  long local_6;
  
  uVar7 = 0;
  local_b = '\0';
  iVar3 = FUN_1120_0188(param_3,param_4);
  if (iVar3 == 0) {
    local_6 = FUN_12e8_01ca(param_3,param_4);
    plVar4 = FUN_1010_0000(&local_a,(int)local_6,(int)((ulong)local_6 >> 0x10));
    local_14 = *plVar4;
    while (local_6 != -1) {
      local_10._0_2_ = (int)local_14;
      lVar1 = local_14;
      if (0 < (int)local_10) {
        uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
        lVar1 = local_14;
        if (((int)local_10 <= *(int *)(iVar3 + 8)) &&
           (local_10._2_2_ = (int)((ulong)local_14 >> 0x10), lVar1 = local_14, 0 < local_10._2_2_))
        {
          iVar6 = ((int *)DAT_1628_0bea)[1];
          lVar1 = local_14;
          if (local_10._2_2_ <=
              *(int *)(*(int *)((int)local_10 * 0x18 + iVar3 + 8) * 0x168 + *DAT_1628_0bea + 0xe)) {
            local_10 = local_14;
            piVar5 = (int *)FUN_1010_0052(local_14);
            local_a = (int *)CONCAT22(iVar6,piVar5);
            uVar7 = FUN_15c0_eb82((char *)CONCAT22(unaff_SS,&local_b),'\x01',local_10,piVar5,iVar6);
            if (uVar7 != 0) break;
            lVar1 = local_10;
            if (local_b == '\0') {
              if ((((param_2 != '\0') && (cVar2 = FUN_15c0_eda2(local_a), cVar2 != '\0')) &&
                  (uVar7 = FUN_15c0_efdc((long *)CONCAT13((char)((uint)unaff_SS >> 8),
                                                          CONCAT12((char)unaff_SS,local_12c)),
                                         local_10,local_a), uVar7 == 0)) &&
                 ((local_128 == 4 &&
                  (FUN_15c0_f2b6((long *)CONCAT22(unaff_SS,&local_6),local_a), local_6 == 0)))) {
                uVar7 = FUN_15c0_e326(local_10,local_a);
              }
              break;
            }
          }
        }
      }
      local_10 = lVar1;
      local_6 = FUN_1120_00ac(local_6,param_3,param_4);
      plVar4 = FUN_1010_0000(&local_a,(int)local_6,(int)((ulong)local_6 >> 0x10));
      local_14 = *plVar4;
    }
  }
  else {
    local_b = '\x01';
  }
  *param_1 = local_b;
  return uVar7;
}


