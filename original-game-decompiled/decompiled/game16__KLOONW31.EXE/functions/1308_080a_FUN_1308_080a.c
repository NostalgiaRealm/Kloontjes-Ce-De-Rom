
/* ==== FUN_1308_080a @ 1308:080a ==== 
 * signature: undefined __stdcall16far FUN_1308_080a(int * param_1)
 * body: 1308:080a-1308:086b
 */

void __stdcall16far FUN_1308_080a(int *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  bVar1 = FUN_1048_07ce((int *)param_1,uVar2,(int *)&DAT_1620_faae);
  if (bVar1) {
    FUN_1308_0630(0);
  }
  else {
    FUN_1308_0630(8);
    FUN_1308_0782(param_1,8);
    DAT_1620_faae = *(undefined4 *)param_1;
    DAT_1620_fab2 = *(undefined4 *)((int *)param_1 + 2);
  }
  FUN_1308_06c6();
  return;
}


