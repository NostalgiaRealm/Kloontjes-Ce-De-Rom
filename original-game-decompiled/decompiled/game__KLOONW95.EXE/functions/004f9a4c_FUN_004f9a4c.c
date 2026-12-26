
/* ==== FUN_004f9a4c @ 004f9a4c ==== 
 * signature: undefined __stdcall FUN_004f9a4c(int param_1, short param_2)
 * body: 004f9a4c-004f9ae5
 */

void FUN_004f9a4c(int param_1,short param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short local_c;
  short sStack_a;
  short sStack_6;
  
  if (((*(char *)(DAT_0052e60a + 0x5f12) != '\0') && (0 < param_2)) && (param_2 < 0x7e)) {
    pcVar1 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
    uVar2 = *(undefined4 *)(pcVar1 + 4);
    iVar5 = FUN_004bd4f1(pcVar1);
    if ((6 < iVar5) && (iVar5 < 0xb)) {
      iVar6 = FUN_0041708d(*(undefined4 *)(pcVar1 + 4));
      uVar3 = *(undefined4 *)(iVar6 + 0x2a);
      uVar4 = *(undefined4 *)(iVar6 + 0x26);
      sStack_6 = (short)((uint)uVar3 >> 0x10);
      sStack_a = (short)((uint)uVar4 >> 0x10);
      *(short *)(pcVar1 + 0x12) = sStack_6 - sStack_a;
      local_c = (short)uVar4;
      *(short *)(pcVar1 + 0x10) = (short)uVar3 - local_c;
      FUN_004f9ae6(uVar2,iVar5,(undefined4 *)(param_1 + param_2 * 8 + 0x1b48));
    }
  }
  return;
}


