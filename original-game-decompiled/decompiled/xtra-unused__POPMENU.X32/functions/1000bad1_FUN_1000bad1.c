
/* ==== FUN_1000bad1 @ 1000bad1 ==== 
 * signature: undefined4 __thiscall FUN_1000bad1(void * this, HPALETTE param_1, int param_2)
 * body: 1000bad1-1000bb30
 */

undefined4 __thiscall FUN_1000bad1(void *this,HPALETTE param_1,int param_2)

{
  HPALETTE pHVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    FUN_1001f259(*(HGDIOBJ *)((int)this + 4));
  }
  if (param_2 == 0) {
    pHVar1 = FUN_1001f273(param_1);
    *(HPALETTE *)((int)this + 4) = pHVar1;
  }
  else {
    *(HPALETTE *)((int)this + 4) = param_1;
  }
  return 0;
}


