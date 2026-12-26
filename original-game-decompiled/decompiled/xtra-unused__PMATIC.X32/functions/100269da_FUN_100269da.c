
/* ==== FUN_100269da @ 100269da ==== 
 * signature: undefined __thiscall FUN_100269da(void * this, undefined4 * param_1)
 * body: 100269da-10026a0d
 */

void __thiscall FUN_100269da(void *this,undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = FUN_10028619();
  iVar2 = GetWindowTextLengthA(*(HWND *)((int)this + 0x1c));
  if ((iVar2 == 0) || (uVar3 = 1, *(int *)(puVar1 + 0x18) == 0)) {
    uVar3 = 0;
  }
  (**(code **)*param_1)(uVar3);
  return;
}


