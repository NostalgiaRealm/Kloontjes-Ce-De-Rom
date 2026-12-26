
/* ==== FUN_00437269 @ 00437269 ==== 
 * signature: undefined __stdcall FUN_00437269(short param_1, undefined1 * param_2)
 * body: 00437269-00437332
 */

void FUN_00437269(short param_1,undefined1 *param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  
  if ((param_1 < 1) || (*(short *)(DAT_0052d490 + 0x2e) < param_1)) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    sVar1 = *(short *)(param_1 * 4 + -2 + **(int **)(DAT_0052d490 + 0x30));
    sVar2 = *(short *)(**(int **)(DAT_0052d490 + 0x30) + 2 + param_1 * 4);
    if (0x104 < (int)sVar2 - (int)sVar1) {
      sVar2 = sVar1 + 0x104;
    }
    uVar4 = sVar2 - sVar1;
    FID_conflict__memcpy
              (param_2 + 1,(void *)(**(int **)(DAT_0052d490 + 0x34) + (int)sVar1),(int)(short)uVar4)
    ;
    param_2[uVar4 + 1] = 0;
    uVar3 = uVar4;
    if (0xfe < uVar4) {
      uVar3 = 0xff;
    }
    *param_2 = (char)uVar3;
    sVar2 = 1;
    if (0 < (short)uVar4) {
      do {
        if (param_2[sVar2] == '\r') {
          uVar3 = sVar2 - 1;
          param_2[uVar3 + 1] = 0;
          if (0xfe < uVar3) {
            uVar3 = 0xff;
          }
          *param_2 = (char)uVar3;
          return;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 <= (short)uVar4);
    }
  }
  return;
}


