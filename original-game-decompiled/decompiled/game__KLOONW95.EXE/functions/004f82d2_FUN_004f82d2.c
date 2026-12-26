
/* ==== FUN_004f82d2 @ 004f82d2 ==== 
 * signature: uint __stdcall FUN_004f82d2(int param_1)
 * body: 004f82d2-004f830a
 */

uint FUN_004f82d2(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int local_28 [7];
  undefined4 local_c;
  
  if (*(short *)(param_1 + 0x5f14) == 0) {
    uVar2 = 1;
  }
  else {
    local_c = 0;
    uVar1 = FUN_00431b24(*(short *)(param_1 + 0x5f14),0x26,0x531902,param_1,local_28);
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_c);
  }
  return uVar2;
}


