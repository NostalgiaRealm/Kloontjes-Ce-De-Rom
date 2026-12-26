
/* ==== FUN_0049052d @ 0049052d ==== 
 * signature: undefined __stdcall FUN_0049052d(undefined4 param_1, int param_2, char param_3)
 * body: 0049052d-00490559
 */

void FUN_0049052d(undefined4 param_1,int param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  
  if (0 < param_2) {
    iVar2 = **(int **)((param_2 + -1) * 0x16 + 0x1e + *DAT_005349a2);
    if (param_3 == '\0') {
      pbVar1 = (byte *)(iVar2 + 0x26);
      *pbVar1 = *pbVar1 & 0xdf;
    }
    else {
      pbVar1 = (byte *)(iVar2 + 0x26);
      *pbVar1 = *pbVar1 | 0x20;
    }
  }
  return;
}


