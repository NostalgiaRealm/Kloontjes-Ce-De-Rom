
/* ==== FUN_1250_0ae8 @ 1250:0ae8 ==== 
 * signature: undefined __stdcall16far FUN_1250_0ae8(int param_1, int param_2)
 * body: 1250:0ae8-1250:0b74
 */

void __stdcall16far FUN_1250_0ae8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  
  if ((param_1 == *(int *)&DAT_1628_2876) &&
     (param_2 == *(int *)((int)(undefined4 *)&DAT_1628_2876 + 2))) {
    *(undefined4 *)&DAT_1628_2876 = 0;
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar2 = FUN_1028_06f4();
    FUN_10f0_0516(0,0,0,CONCAT22(param_2,param_1));
    if ((iVar2 == param_1) && (iVar4 = in_DX, in_DX == param_2)) {
      do {
        uVar1 = *(undefined4 *)(param_1 + 0x90);
        iVar4 = (int)((ulong)uVar1 >> 0x10);
        param_1 = (int)uVar1;
        uVar3 = extraout_DX;
        if (iVar4 == 0 && param_1 == 0) goto LAB_1250_0b5c;
      } while (*(char *)(param_1 + 0x6e) == '\0');
      FUN_1230_1560(1,uVar1);
      uVar3 = extraout_DX_00;
LAB_1250_0b5c:
      iVar4 = FUN_1028_06f4();
      FUN_10f0_06b6(1,CONCAT22(uVar3,iVar4),iVar2,in_DX);
    }
  }
  return;
}


