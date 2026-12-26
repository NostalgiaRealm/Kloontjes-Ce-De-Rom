
/* ==== FUN_1150_02b6 @ 1150:02b6 ==== 
 * signature: undefined __stdcall16far FUN_1150_02b6(int * param_1)
 * body: 1150:02b6-1150:02ee;1150:02f0-1150:0324
 */

void __stdcall16far FUN_1150_02b6(int *param_1)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  
  if (*(int *)&DAT_1628_0f72 != 0) {
    iVar4 = (int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
    if (((*(int *)(iVar3 + 0x38) == 0) || (*(int *)(iVar3 + 0x38) == 8)) &&
       (-1 < *(int *)(iVar3 + 0x42))) {
      if (*(int *)(iVar3 + 6) < 0) {
        piVar1 = (int *)*(undefined4 *)(iVar3 + 0x3a);
        iVar4 = ((int *)piVar1)[1];
        pbVar2 = (byte *)(*piVar1 + 0x14);
      }
      else {
        pbVar2 = (byte *)(iVar3 + 0x3a);
      }
      iVar4 = FUN_1048_0807(pbVar2,iVar4,param_1);
      if (iVar4 != 0) goto LAB_1150_0318;
    }
  }
  FUN_1088_002e(param_1,1);
LAB_1150_0318:
  *(byte *)*(undefined4 *)&DAT_1628_2a44 = *(byte *)*(undefined4 *)&DAT_1628_2a44 | 0x80;
  return;
}


