
/* ==== FUN_1360_0caa @ 1360:0caa ==== 
 * signature: int __stdcall16far FUN_1360_0caa(undefined4 * param_1, undefined4 * param_2, long param_3)
 * body: 1360:0caa-1360:0d15
 */

int __stdcall16far FUN_1360_0caa(undefined4 *param_1,undefined4 *param_2,long param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = FUN_1358_0b1e(param_3);
  if (iVar3 != -1) {
    uVar2 = *(undefined4 *)(iVar3 * 10 + 0x1668);
    uVar1 = *(undefined2 *)(iVar3 * 10 + 0x166c);
    *param_2 = uVar2;
    *(undefined2 *)((undefined4 *)param_2 + 1) = uVar1;
    if (*(char *)((int)DAT_1628_0f7e + 0x108) == '\x01') {
      FUN_1360_0c26();
    }
    *param_1 = uVar2;
    *(undefined2 *)((undefined4 *)param_1 + 1) = uVar1;
  }
  return iVar3;
}


