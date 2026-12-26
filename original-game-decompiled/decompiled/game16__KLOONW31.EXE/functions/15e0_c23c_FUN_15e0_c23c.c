
/* ==== FUN_15e0_c23c @ 15e0:c23c ==== 
 * signature: undefined __stdcall16far FUN_15e0_c23c(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 15e0:c23c-15e0:c2f0;15e0:c2f2-15e0:c337
 */

void __stdcall16far FUN_15e0_c23c(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined2 local_122;
  int local_1c [2];
  int local_18;
  int local_16 [2];
  int local_12;
  undefined2 local_10;
  undefined4 *local_e;
  int local_a;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 2;
  if ((param_3 != 0 || param_2 != (undefined4 *)0x0) &&
     (local_e = (undefined4 *)*(long *)((int)*param_2 + 4), local_e != (undefined4 *)0x0)) {
    puVar7 = (undefined4 *)FUN_15e0_d0a4('\0',param_1);
    local_12 = (int)((ulong)puVar7 >> 0x10);
    if (local_12 != 0 || (undefined4 *)puVar7 != (undefined4 *)0x0) {
      uVar6 = (undefined2)((ulong)*puVar7 >> 0x10);
      iVar3 = (int)*puVar7;
      local_18 = *(int *)(iVar3 + 2);
      local_10 = 0;
      if (0 < *(int *)(iVar3 + 2)) {
        iVar4 = 0;
        local_8 = (undefined4 *)
                  CONCAT22(*(undefined2 *)(iVar3 + 6),(undefined4 *)*(undefined2 *)(iVar3 + 4));
        local_a = local_18;
        do {
          FUN_12a0_06ec((undefined1 *)&local_122,unaff_SS,*(int *)((int)*local_8 + iVar4 + 6));
          *(undefined1 *)((int)&local_122 + (local_122 & 0xff) + 1) = 0;
          if ((byte)local_122 == 0xff) {
            pcVar5 = (char *)((int)&local_122 + 1);
            uVar2 = 0xffff;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              pcVar1 = pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (*pcVar1 != '\0');
            uVar2 = ~uVar2 - 1;
            local_4 = uVar2;
          }
          else {
            uVar2 = local_122 & 0xff;
          }
          if (uVar2 != 0) {
            uVar2 = FUN_15e0_d234((int *)CONCAT22(unaff_SS,local_1c),local_16,unaff_SS,2,
                                  (byte *)CONCAT22(unaff_SS,&local_122),local_e);
            if ((char)uVar2 != '\0') {
              *(int *)((int)*local_8 + iVar4 + 6) = local_16[0];
            }
          }
          iVar4 = iVar4 + 0x12;
          local_a = local_a + -1;
        } while (local_a != 0);
      }
    }
  }
  return;
}


