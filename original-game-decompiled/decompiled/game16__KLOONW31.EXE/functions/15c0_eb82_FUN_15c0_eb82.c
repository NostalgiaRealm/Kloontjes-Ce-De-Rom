
/* ==== FUN_15c0_eb82 @ 15c0:eb82 ==== 
 * signature: uint __stdcall16far FUN_15c0_eb82(char * param_1, char param_2, long param_3, int * param_4, int param_5)
 * body: 15c0:eb82-15c0:ec0a;15c0:ec0c-15c0:ec80;15c0:ec82-15c0:ec86;15c0:ec88-15c0:ecad
 */

uint __stdcall16far FUN_15c0_eb82(char *param_1,char param_2,long param_3,int *param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  long *plVar3;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  long local_146;
  int local_142;
  long local_2e [6];
  uint local_16;
  undefined2 *local_14;
  undefined2 local_12;
  char local_f [3];
  long *local_c;
  undefined4 *local_a;
  long local_6;
  
  local_f[0] = '\x01';
  uVar2 = 0;
  if (param_5 != 0 || param_4 != (int *)0x0) {
    FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_2e),0xd,(int *)CONCAT22(param_5,param_4));
    local_a = *(undefined4 **)(param_4 + 2);
    if (0 < (long)local_a) {
      local_16 = 0;
      local_f[0] = '\x01';
      puVar4 = (undefined2 *)FUN_15c0_e2ae((int)param_3);
      local_14 = (undefined2 *)puVar4;
      local_12 = (int)((ulong)puVar4 >> 0x10);
      plVar3 = local_2e;
      local_c = plVar3;
      for (; local_6 = *plVar3, local_6 != 0; plVar3 = plVar3 + 1) {
        local_f[0] = FUN_15e0_672a((long)local_a,local_6,(undefined2 *)puVar4,local_12);
        uVar2 = local_16;
        if (local_f[0] == '\0') goto LAB_15c0_ec9d;
      }
      local_6 = 0;
      uVar2 = local_16;
    }
    if ((param_2 != '\0') &&
       (cVar1 = FUN_15c0_eda2((int *)CONCAT22(param_5,param_4)), cVar1 != '\0')) {
      uVar2 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,&local_146),param_3,
                            (int *)CONCAT22(param_5,param_4));
      if (uVar2 == 0) {
        if (local_142 == 4) {
          FUN_15c0_f2b6((undefined4 **)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(param_5,param_4))
          ;
          if (local_a == (undefined4 *)0x0) {
            local_f[0] = '\0';
          }
          else {
            local_6 = FUN_1600_ddcc((char *)CONCAT22(unaff_SS,local_f),(undefined4 *)local_a,
                                    (int)((ulong)local_a >> 0x10));
            if (local_6 != 0) {
              uVar2 = FUN_1608_70c6((uint)local_6,(int)((ulong)local_6 >> 0x10));
            }
          }
        }
        else {
          local_f[0] = '\x01';
        }
      }
      if (uVar2 == 0xffd5) {
        local_f[0] = '\x01';
        uVar2 = 0;
      }
    }
  }
LAB_15c0_ec9d:
  *param_1 = local_f[0];
  return uVar2;
}


