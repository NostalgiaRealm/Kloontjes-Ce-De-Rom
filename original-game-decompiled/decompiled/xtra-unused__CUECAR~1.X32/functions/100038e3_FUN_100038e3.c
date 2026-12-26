
/* ==== FUN_100038e3 @ 100038e3 ==== 
 * signature: undefined4 __stdcall FUN_100038e3(int param_1, int * param_2, undefined4 param_3)
 * body: 100038e3-1000394f
 */

undefined4 FUN_100038e3(int param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_8;
  
  uVar3 = 0;
  FUN_1000dc44();
  iVar2 = FUN_1000130c(*(undefined4 **)(*(int *)(param_1 + 4) + 8));
  if (iVar2 == 1) {
    pcVar1 = *(code **)(*param_2 + 0x1c);
    (*pcVar1)(param_2,param_3,&DAT_10014890,&DAT_10014520,&local_8);
    FUN_10002161(local_8);
    uVar3 = (*pcVar1)(param_2,param_3,&DAT_100148a0,&DAT_100144c0,&local_8);
  }
  FUN_1000dc4d();
  return uVar3;
}


