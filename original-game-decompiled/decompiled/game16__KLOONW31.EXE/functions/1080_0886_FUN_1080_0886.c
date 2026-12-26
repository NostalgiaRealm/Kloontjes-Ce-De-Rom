
/* ==== FUN_1080_0886 @ 1080:0886 ==== 
 * signature: undefined __stdcall16far FUN_1080_0886(int param_1)
 * body: 1080:0886-1080:08cb
 */

void __stdcall16far FUN_1080_0886(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)((int)DAT_1628_0f7e + 0x4a);
  do {
    if (*piVar2 == param_1) {
      pbVar1 = (byte *)((int)DAT_1628_0f7e + iVar3 * 0x12 + 0x46);
      *pbVar1 = *pbVar1 & 0xfe;
      return;
    }
    piVar2 = piVar2 + 9;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  FUN_1080_0000(param_1);
  return;
}


