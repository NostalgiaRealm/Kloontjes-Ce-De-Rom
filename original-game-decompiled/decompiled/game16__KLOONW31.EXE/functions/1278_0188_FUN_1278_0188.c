
/* ==== FUN_1278_0188 @ 1278:0188 ==== 
 * signature: undefined __stdcall16far FUN_1278_0188(int param_1, int param_2)
 * body: 1278:0188-1278:01c8;1278:01ca-1278:01db
 */

void __stdcall16far FUN_1278_0188(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  *(int *)((int)DAT_1628_0f7e + 0x12) = param_2;
  *(int *)((int)DAT_1628_0f7e + 0x14) = param_1;
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  if ((((*(int *)(iVar1 + 0xc) == 0) && (param_2 == 0)) && (param_1 == 0)) &&
     ((*(int *)(iVar1 + 0x22) == 0 && (*(int *)(iVar1 + 0x24) == 0)))) {
    *(undefined2 *)(iVar1 + 10) = 0;
  }
  else {
    *(undefined2 *)(iVar1 + 10) = 1;
  }
  FUN_1230_080e();
  return;
}


