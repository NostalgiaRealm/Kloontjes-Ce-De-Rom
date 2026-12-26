
/* ==== FUN_1000dd70 @ 1000dd70 ==== 
 * signature: HRESULT __thiscall FUN_1000dd70(void * this, undefined4 * param_1)
 * body: 1000dd70-1000ddb7
 */

HRESULT __thiscall FUN_1000dd70(void *this,undefined4 *param_1)

{
  LPVOID *ppv;
  int *piVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  
  ppv = (LPVOID *)((int)this + 0xc);
  HVar3 = 0;
  if (*ppv == (LPVOID)0x0) {
    HVar2 = CoCreateInstance((IID *)(*(int *)((int)this + 4) + 0x18),(LPUNKNOWN)0x0,4,
                             (IID *)&DAT_1001b308,ppv);
    if (HVar2 != 0) {
      *ppv = (LPVOID)0x0;
      HVar3 = HVar2;
    }
  }
  *param_1 = *ppv;
  piVar1 = *ppv;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return HVar3;
}


