
/* ==== thunk_FUN_10001d10 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d10(int param_1)
 * body: 10001005-10001009
 * thunk to: FUN_10001d10
 */

undefined4 thunk_FUN_10001d10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100091b8,param_1 + 0x18);
  uVar3 = 0x80040004;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}


