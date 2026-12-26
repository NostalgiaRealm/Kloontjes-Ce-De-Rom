
/* ==== FUN_004470d4 @ 004470d4 ==== 
 * signature: undefined4 __stdcall FUN_004470d4(int param_1, undefined4 * param_2)
 * body: 004470d4-00447121
 */

undefined4 FUN_004470d4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x1020;
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar3 = param_1 + 0x90;
  }
  if (*(char *)(iVar3 + 4) < '\x01') {
    uVar2 = FUN_004161a3(0);
  }
  else {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      puVar1 = (undefined4 *)(param_1 + 0x90);
    }
    else {
      puVar1 = (undefined4 *)(param_1 + 0x1020);
    }
    uVar2 = *puVar1;
  }
  *param_2 = uVar2;
  return 0;
}


