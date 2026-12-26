
/* ==== FUN_14d0_0602 @ 14d0:0602 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0602(char param_1, int param_2, int param_3)
 * body: 14d0:0602-14d0:06b3
 */

void __stdcall16far FUN_14d0_0602(char param_1,int param_2,int param_3)

{
  int unaff_SS;
  undefined4 uVar1;
  undefined1 local_46 [56];
  long local_e;
  long local_a;
  long local_6;
  
  FUN_10d0_037c((long *)CONCAT22(unaff_SS,&local_a));
  if (1 < local_a) {
    local_6 = 1;
    if (0 < local_a) {
      do {
        uVar1 = FUN_1448_00d4((long *)CONCAT22(unaff_SS,&local_e),local_6);
        if (((int)((ulong)uVar1 >> 0x10) == 0 && (int)uVar1 == 0) &&
           (uVar1 = FUN_1450_125c((int)local_46,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e)),
           (int)((ulong)uVar1 >> 0x10) == 0 && (int)uVar1 == 0)) {
          if ((param_3 == 0 && param_2 == 0) ||
             ((param_2 == *(int *)0x7864 && (param_3 == *(int *)0x7866)))) {
            FUN_11b8_27cc(-(uint)(param_1 == '\0'),(int)*(undefined4 *)0x4660,
                          (int)((ulong)*(undefined4 *)0x4660 >> 0x10));
          }
          FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_46));
        }
        local_6 = local_6 + 1;
      } while (local_6 <= local_a);
    }
    return;
  }
  FUN_11b8_27cc(0,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  return;
}


