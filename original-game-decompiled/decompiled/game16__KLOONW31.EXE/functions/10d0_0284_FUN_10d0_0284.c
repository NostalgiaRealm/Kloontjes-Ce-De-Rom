
/* ==== FUN_10d0_0284 @ 10d0:0284 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0284(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 10d0:0284-10d0:035a;10d0:035c-10d0:037b
 */

void __stdcall16far
FUN_10d0_0284(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_50 [56];
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  long local_c;
  int local_8;
  long local_6;
  
  if (param_4._2_2_ != 0) {
    FUN_10d0_037c((long *)CONCAT22(unaff_SS,&local_c));
    if ((local_c == 1) ||
       (*(char *)((int)param_4 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 0x10) == '\0')) {
      FUN_10d0_0204((int)*(undefined4 *)0x4660,
                    CONCAT22(param_1,(int)((ulong)*(undefined4 *)0x4660 >> 0x10)),
                    CONCAT22(param_3,param_2),param_4);
    }
    else {
      iVar2 = FUN_15d0_7d54((int)param_4,param_4._2_2_);
      local_6 = 1;
      local_8 = iVar2;
      if (0 < local_c) {
        do {
          uVar3 = FUN_1448_00d4((long *)CONCAT22(unaff_SS,&local_10),local_6);
          if (((int)((ulong)uVar3 >> 0x10) == 0 && (int)uVar3 == 0) &&
             (uVar3 = FUN_1450_125c((int)local_50,unaff_SS,(int *)CONCAT22(unaff_SS,&local_10)),
             (int)((ulong)uVar3 >> 0x10) == 0 && (int)uVar3 == 0)) {
            puVar4 = FUN_15d0_7d90((int)param_4,param_4._2_2_,iVar2,
                                   (undefined4 *)CONCAT22(unaff_SS,&local_18));
            local_14 = *puVar4;
            iVar1 = *(int *)((int)(undefined4 *)puVar4 + 2);
            if (iVar1 != 0) {
              FUN_10d0_0204((int)*(undefined4 *)0x4660,
                            CONCAT22(param_1,(int)((ulong)*(undefined4 *)0x4660 >> 0x10)),
                            CONCAT22(param_3,param_2),CONCAT22(iVar1,(int)local_14));
            }
            FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_50));
          }
          local_6 = local_6 + 1;
        } while (local_6 <= local_c);
        return;
      }
    }
  }
  return;
}


