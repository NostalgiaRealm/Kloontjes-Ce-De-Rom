
/* ==== FUN_15f0_1278 @ 15f0:1278 ==== 
 * signature: undefined __stdcall16far FUN_15f0_1278(undefined4 * param_1)
 * body: 15f0:1278-15f0:12d1
 */

void __stdcall16far FUN_15f0_1278(undefined4 *param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  int local_6 [2];
  
  if (*(int *)0xbcc2 == 1) {
    *param_1 = 8;
    *(undefined2 *)((undefined4 *)param_1 + 1) = 0x1c7;
  }
  else {
    uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_6),8,2);
    if ((char)uVar1 == '\0') {
      return;
    }
    if (local_6[0] < 0x1c7) {
      return;
    }
    if (SBORROW2(local_6[0],0x1c7)) {
      return;
    }
    if (1 < local_6[0] + -0x1c7) {
      return;
    }
    *(undefined2 *)((undefined4 *)param_1 + 1) = 1;
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 6) = 0;
  return;
}


