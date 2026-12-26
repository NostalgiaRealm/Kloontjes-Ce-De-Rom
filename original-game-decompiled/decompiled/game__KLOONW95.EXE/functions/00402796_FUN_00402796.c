
/* ==== FUN_00402796 @ 00402796 ==== 
 * signature: undefined4 __stdcall FUN_00402796(int param_1, short param_2)
 * body: 00402796-00402815
 */

uint FUN_00402796(int param_1,short param_2)

{
  short *psVar1;
  char *pcVar2;
  short sVar3;
  uint uVar4;
  
  pcVar2 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
  if ((((*pcVar2 == '\x10') && (sVar3 = *(short *)(pcVar2 + 4), 0 < sVar3)) &&
      (param_1 = *(uint *)*DAT_0052d490, sVar3 <= *(short *)(param_1 + 8))) &&
     (((0 < *(short *)(pcVar2 + 6) &&
       (psVar1 = (short *)(sVar3 * 0x18 + 8 + param_1), param_1 = *DAT_0052a134,
       *(short *)(pcVar2 + 6) <= *(short *)(*psVar1 * 0x168 + 0xe + param_1))) &&
      (param_1 = FUN_0041701e(*(undefined4 *)(pcVar2 + 4)), *(char *)(param_1 + 0xe) == '\n')))) {
    uVar4 = FUN_0040fc23(*(uint *)(param_1 + 0x20),'\x0f',2);
    param_1 = CONCAT31((int3)(uVar4 >> 8),1);
    if (uVar4 == 1) {
      return 1;
    }
  }
  return param_1 & 0xffffff00;
}


