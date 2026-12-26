
/* ==== FUN_10f8_0a28 @ 10f8:0a28 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0a28(int param_1, int param_2)
 * body: 10f8:0a28-10f8:0ad0
 */

void __stdcall16far FUN_10f8_0a28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  int iVar3;
  int extraout_DX_00;
  undefined2 unaff_SS;
  
  iVar3 = in_DX;
  if (*(char *)(param_1 + 0x6e) == '\0') {
    iVar1 = FUN_1028_06f4();
    FUN_10f0_0516((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13) & 0x40) <<
                  8,1,1,CONCAT22(param_2,param_1));
    iVar3 = extraout_DX;
    iVar2 = FUN_1028_06f4();
    if ((iVar2 == param_1) && (iVar3 == param_2)) {
      FUN_10f0_06b6((uint)((*(byte *)&DAT_1628_0060 & 1) == 0),CONCAT22(iVar3,param_1),iVar1,in_DX);
      iVar3 = extraout_DX_00;
    }
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_1028_06f4();
    if ((iVar1 == param_1) && (iVar3 == param_2)) {
      if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13) & 0x80) != 0x80) {
        FUN_1560_0000();
      }
    }
  }
  return;
}


