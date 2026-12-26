
/* ==== FUN_1001cceb @ 1001cceb ==== 
 * signature: undefined __thiscall FUN_1001cceb(void * this, undefined4 * param_1)
 * body: 1001cceb-1001cd1e
 */

void __thiscall FUN_1001cceb(void *this,undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = FUN_1001e88e();
  iVar2 = GetWindowTextLengthA(*(HWND *)((int)this + 0x1c));
  if ((iVar2 == 0) || (uVar3 = 1, *(int *)(puVar1 + 0x18) == 0)) {
    uVar3 = 0;
  }
  (**(code **)*param_1)(uVar3);
  return;
}


