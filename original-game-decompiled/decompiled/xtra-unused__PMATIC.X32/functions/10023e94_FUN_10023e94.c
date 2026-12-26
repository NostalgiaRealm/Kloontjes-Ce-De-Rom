
/* ==== FUN_10023e94 @ 10023e94 ==== 
 * signature: undefined __fastcall FUN_10023e94(int param_1)
 * body: 10023e94-10023ebf
 */

void __fastcall FUN_10023e94(int param_1)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  
  pvVar3 = FUN_1002885f();
  iVar1 = *(int *)((int)pvVar3 + 8);
  if (iVar1 == param_1) {
    *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x4c);
    while (iVar2 != param_1) {
      iVar1 = *(int *)(iVar1 + 0x4c);
      iVar2 = *(int *)(iVar1 + 0x4c);
    }
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  }
  return;
}


