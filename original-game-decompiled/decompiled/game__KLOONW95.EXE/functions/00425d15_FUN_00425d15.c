
/* ==== FUN_00425d15 @ 00425d15 ==== 
 * signature: undefined __stdcall FUN_00425d15(int param_1, int param_2, ushort param_3)
 * body: 00425d15-00425d64
 */

void FUN_00425d15(int param_1,int param_2,ushort param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == -1) {
    uVar1 = 0xcb;
  }
  else if (param_2 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    iVar2 = FUN_004259cb(param_1,param_2);
    uVar1 = 0;
    if ((*(ushort *)(iVar2 + 0xc) & param_3) != 0) {
      uVar1 = 0xcd;
    }
  }
  else {
    uVar1 = 0xcc;
  }
  *(undefined2 *)(param_1 + 0x80) = uVar1;
  return;
}


