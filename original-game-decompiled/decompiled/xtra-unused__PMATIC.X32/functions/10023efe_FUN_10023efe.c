
/* ==== FUN_10023efe @ 10023efe ==== 
 * signature: undefined4 __thiscall FUN_10023efe(void * this, LPMSG param_1)
 * body: 10023efe-10023f71
 */

undefined4 __thiscall FUN_10023efe(void *this,LPMSG param_1)

{
  int iVar1;
  HACCEL hAccTable;
  
  if ((param_1->message == 0x201) || (param_1->message == 0xa1)) {
    FUN_10022006(param_1->hwnd);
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


