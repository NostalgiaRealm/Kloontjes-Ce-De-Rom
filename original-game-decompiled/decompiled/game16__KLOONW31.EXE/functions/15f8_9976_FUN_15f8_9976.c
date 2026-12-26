
/* ==== FUN_15f8_9976 @ 15f8:9976 ==== 
 * signature: undefined __stdcall16far FUN_15f8_9976(ulong param_1, undefined2 * param_2, int * param_3)
 * body: 15f8:9976-15f8:9a9a;15f8:9a9c-15f8:9b92
 */

void __stdcall16far FUN_15f8_9976(ulong param_1,undefined2 *param_2,int *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_148 [286];
  long local_2a;
  long *local_26;
  long local_22;
  long *local_1e;
  long *local_1a;
  long *local_16;
  int local_12;
  int local_10;
  long local_e;
  long *local_a;
  long *local_6;
  
  FUN_14e8_00cc(param_1,param_2,(int)local_148,unaff_SS);
  FUN_15e8_98b4((byte *)CONCAT22(unaff_SS,&local_e),(undefined1 *)CONCAT22(unaff_SS,local_148));
  if ((local_e == 8) && (local_a == (long *)0x4)) {
    while( true ) {
      FUN_15e8_98b4((byte *)CONCAT22(unaff_SS,&local_e),(undefined1 *)CONCAT22(unaff_SS,local_148));
      if (local_e == 0) {
        return;
      }
      if ((local_e == 8) && (local_a == (long *)0x5)) {
        return;
      }
      if ((local_e == 8) && (local_a == (long *)0x6)) {
        return;
      }
      if ((local_e == 8) && (local_a == (long *)0x1)) {
        FUN_15e8_98b4((byte *)CONCAT22(unaff_SS,&local_e),(undefined1 *)CONCAT22(unaff_SS,local_148)
                     );
      }
      if ((local_e == 8) && (local_a == (long *)0x20)) {
        FUN_15e8_98b4((byte *)CONCAT22(unaff_SS,&local_e),(undefined1 *)CONCAT22(unaff_SS,local_148)
                     );
      }
      FUN_15e0_465e(&local_e,unaff_SS);
      if (local_e != 8) break;
      local_6 = local_a;
      FUN_15e8_98b4((byte *)CONCAT22(unaff_SS,&local_e),(undefined1 *)CONCAT22(unaff_SS,local_148));
      if ((local_e != 8) || (local_a != (long *)0x6)) break;
      FUN_15e8_98b4((byte *)CONCAT22(unaff_SS,&local_e),(undefined1 *)CONCAT22(unaff_SS,local_148));
      if ((local_e == 8) && ((long)local_a < 0x2b)) goto LAB_15f8_9aa9;
      FUN_15f8_969e(&local_e,unaff_SS,(uint)(long *)local_6,(int)((ulong)local_6 >> 0x10),param_3);
      FUN_1058_078a(local_e,local_a);
    }
    FUN_1058_078a(local_e,local_a);
LAB_15f8_9aa9:
    local_1a = (long *)0x0;
    FUN_1088_0bea(1,param_1,(undefined2 *)CONCAT22(unaff_SS,&local_1a),param_2);
    if ((local_1a != (long *)0x0) &&
       (local_16 = FUN_15f8_9ce2((undefined2 *)local_1a), local_16 != (long *)0x0)) {
      local_6 = (long *)0x1;
      local_a = (long *)FUN_15f8_9c84(local_16);
      iVar1 = local_10;
      if ((-1 < (long)local_a) && (local_a != (long *)0x0)) {
        local_12 = (int)((ulong)local_a >> 0x10) + -1 + (uint)((int)local_a != 0);
        local_10 = (int)local_a;
        local_e = (long)local_a;
        do {
          do {
            FUN_15f8_9c30((byte *)CONCAT22(unaff_SS,&local_2a),(byte *)CONCAT22(unaff_SS,&local_22),
                          (long)local_6,(int *)local_16);
            FUN_15e0_465e(&local_22,unaff_SS);
            if (local_22 == 8) {
              FUN_15f8_969e(&local_2a,unaff_SS,(uint)(long *)local_1e,(int)((ulong)local_1e >> 0x10)
                            ,param_3);
            }
            FUN_1058_078a(local_22,local_1e);
            FUN_1058_078a(local_2a,local_26);
            local_6 = (long *)((long)local_6 + 1);
            local_10 = local_10 + -1;
          } while (local_10 != 0);
          local_12 = local_12 + -1;
          iVar1 = 0;
        } while (-1 < local_12);
      }
      local_10 = iVar1;
      FUN_11a0_040c(local_16);
      FUN_1058_0774(local_1a);
    }
  }
  return;
}


