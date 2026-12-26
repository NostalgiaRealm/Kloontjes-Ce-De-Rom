
/* ==== FUN_15c8_a484 @ 15c8:a484 ==== 
 * signature: long __stdcall16far FUN_15c8_a484(long * param_1, long * param_2)
 * body: 15c8:a484-15c8:a544;15c8:a546-15c8:a566
 */

long __stdcall16far FUN_15c8_a484(long *param_1,long *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_e;
  undefined2 local_a;
  long local_6;
  
  local_6 = 0;
  if (*(char *)((int)(long *)param_2 + 0xe) == '\x0f') {
    if ((*(byte *)((long *)param_2 + 0xe) & 1) == 0) {
      local_6 = FUN_1450_2bca(&local_16,unaff_SS,(undefined4 *)(undefined4 *)((long *)param_2)[6],
                              (int)((ulong)((long *)param_2)[6] >> 0x10));
      if (local_6 == 0) {
        FUN_15c0_f450(0x10,ZEXT24(&local_16) << 0x10,CONCAT22(0xc,unaff_SS),(int *)param_2);
      }
      else {
        lVar2 = FUN_15c0_f3d4(0x10,ZEXT24(&local_16) << 0x10,CONCAT22(0xc,unaff_SS),param_2);
        if (lVar2 == 0x10) {
          local_6 = 0;
        }
      }
      if (local_6 == 0) {
        *(undefined2 *)((long *)param_2 + 0xc) = (undefined2)local_16;
        *(undefined2 *)((int)(long *)param_2 + 0x32) = local_12;
        *(undefined2 *)((long *)param_2 + 0xd) = local_e;
        *(undefined2 *)((int)(long *)param_2 + 0x36) = local_a;
        *(byte *)((long *)param_2 + 0xe) = *(byte *)((long *)param_2 + 0xe) | 1;
      }
    }
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*(byte *)((long *)param_2 + 0xe) & 1) == 0) {
      FUN_1010_0bd8(0x10,0x10,0xfff0,0xfff0,(undefined2 *)(long *)param_1,uVar1);
    }
    else {
      *param_1 = ((long *)param_2)[0xc];
      ((long *)param_1)[1] = ((long *)param_2)[0xd];
    }
  }
  return local_6;
}


