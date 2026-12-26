
/* ==== FUN_15f8_984c @ 15f8:984c ==== 
 * signature: long * __stdcall16far FUN_15f8_984c(undefined4 param_1)
 * body: 15f8:984c-15f8:9974
 */

long * __stdcall16far FUN_15f8_984c(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  uint uVar4;
  undefined2 unaff_SS;
  int *piVar5;
  long local_3e;
  long *local_3a;
  long local_36 [2];
  long local_2e;
  long *local_2a;
  long local_26;
  long *local_22;
  undefined4 local_1e;
  int *local_1a;
  int local_16;
  int local_14;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  long local_6;
  
  local_1a = (int *)FUN_15f8_97dc(param_1);
  uVar4 = (uint)((ulong)local_1a >> 0x10) | (uint)(int *)local_1a;
  if (uVar4 == 0) {
    return (long *)0x0;
  }
  local_36[0] = 8;
  local_36[1] = 0x2c4;
  plVar3 = (long *)FUN_15f8_9c94();
  local_1e = (long *)CONCAT22(uVar4,plVar3);
  local_6 = 1;
  local_e = FUN_15f8_9c84((undefined4 *)local_1a);
  iVar1 = local_14;
  local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12);
  if ((-1 < local_e) && (local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12), local_e != 0)) {
    local_16 = (int)((ulong)local_e >> 0x10) + -1 + (uint)((int)local_e != 0);
    local_14 = (int)local_e;
    local_12 = local_e;
    do {
      do {
        FUN_15f8_9c30((byte *)CONCAT22(unaff_SS,&local_2e),(byte *)CONCAT22(unaff_SS,&local_26),
                      local_6,local_1a);
        FUN_15e0_465e(&local_26,unaff_SS);
        if (local_26 == 8) {
          piVar5 = (int *)FUN_15f8_9ca6(&local_2e,unaff_SS);
          local_a = piVar5;
          if (piVar5 != (int *)0x0) {
            cVar2 = FUN_15f8_9c50((byte *)CONCAT22(unaff_SS,&local_3e),
                                  (long *)CONCAT22(unaff_SS,local_36),piVar5);
            if (cVar2 != '\0') {
              FUN_15f8_9c68('\x01',(long *)CONCAT22(unaff_SS,&local_3e),
                            (long *)CONCAT22(unaff_SS,&local_26),local_1e);
              FUN_1058_078a(local_3e,local_3a);
            }
          }
        }
        FUN_1058_078a(local_26,local_22);
        FUN_1058_078a(local_2e,local_2a);
        local_6 = local_6 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_16 = local_16 + -1;
      iVar1 = 0;
    } while (-1 < local_16);
  }
  local_14 = iVar1;
  FUN_11a0_040c((undefined4 *)local_1a);
  return local_1e;
}


