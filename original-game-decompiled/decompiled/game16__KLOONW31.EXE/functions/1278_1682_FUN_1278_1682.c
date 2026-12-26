
/* ==== FUN_1278_1682 @ 1278:1682 ==== 
 * signature: undefined __stdcall16far FUN_1278_1682(int param_1, int param_2)
 * body: 1278:1682-1278:16d5
 */

void __stdcall16far FUN_1278_1682(int param_1,int param_2)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_1028_06f4();
    if ((iVar1 != param_1) || (in_DX != param_2)) {
      FUN_1380_00f8(param_1,param_2);
      FUN_10f0_06b6(1,CONCAT22(param_2,param_1),iVar1,in_DX);
    }
    *(int *)&DAT_1628_2876 = param_1;
    *(int *)((int)(undefined4 *)&DAT_1628_2876 + 2) = param_2;
  }
  return;
}


