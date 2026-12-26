
/* ==== FUN_1001a20f @ 1001a20f ==== 
 * signature: undefined4 __thiscall FUN_1001a20f(void * this, LPMSG param_1)
 * body: 1001a20f-1001a282
 */

undefined4 __thiscall FUN_1001a20f(void *this,LPMSG param_1)

{
  int iVar1;
  HACCEL hAccTable;
  
  if ((param_1->message == 0x201) || (param_1->message == 0xa1)) {
    FUN_10018317(param_1->hwnd);
  }
  if ((*(int **)((int)this + 0x60) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)((int)this + 0x60) + 0x34))(param_1), iVar1 != 0)) {
    return 1;
  }
  if ((((0xff < param_1->message) && (param_1->message < 0x109)) &&
      (hAccTable = (HACCEL)(**(code **)(*(int *)this + 0x9c))(), hAccTable != (HACCEL)0x0)) &&
     (iVar1 = TranslateAcceleratorA(*(HWND *)((int)this + 0x1c),hAccTable,param_1), iVar1 != 0)) {
    return 1;
  }
  return 0;
}


