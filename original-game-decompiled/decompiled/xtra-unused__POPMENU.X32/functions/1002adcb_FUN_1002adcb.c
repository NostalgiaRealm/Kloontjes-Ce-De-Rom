
/* ==== FUN_1002adcb @ 1002adcb ==== 
 * signature: bool __thiscall FUN_1002adcb(void * this, short param_1)
 * body: 1002adcb-1002ae37
 */

bool __thiscall FUN_1002adcb(void *this,short param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (0 < *(short *)((int)this + 0x94c)) {
    iVar1 = FUN_1000de35(*(int *)((int)this + 0x954));
    bVar2 = *(short *)(iVar1 + 4) == param_1;
    FUN_1000de5c(*(int *)((int)this + 0x954));
  }
  return bVar2;
}


