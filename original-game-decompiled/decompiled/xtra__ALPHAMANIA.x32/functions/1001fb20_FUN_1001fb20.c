
/* ==== FUN_1001fb20 @ 1001fb20 ==== 
 * signature: undefined __thiscall FUN_1001fb20(void * this, int param_1)
 * body: 1001fb20-1001fbef
 */

void __thiscall FUN_1001fb20(void *this,int param_1)

{
  if (*(LPCSTR *)((int)this + 0xa0) != (LPCSTR)0x0) {
    FUN_1001fac0(this,*(LPCSTR *)((int)this + 0xa0));
    return;
  }
  if (param_1 < -0x12f) {
    if (param_1 == -0x130) {
switchD_1001fb62_caseD_6f:
      FUN_1001fa40(this,0x99);
      return;
    }
    if (param_1 == -0x7ffbfffe) {
      FUN_1001fa40(this,0x30);
      return;
    }
  }
  else {
    switch(param_1) {
    case 0x1b:
      FUN_1001fa40(this,0x34);
      return;
    case 0x1c:
      FUN_1001fa40(this,0x31);
      return;
    case 0x1d:
      FUN_1001fa40(this,0x32);
      return;
    case 0x1e:
      FUN_1001fa40(this,0x33);
      return;
    case 0x6f:
      goto switchD_1001fb62_caseD_6f;
    case -0x65:
      FUN_1001fa40(this,0x35);
      return;
    case -99:
      FUN_1001fa40(this,2);
      return;
    case -0x62:
      FUN_1001fa40(this,0x36);
      return;
    }
  }
  FUN_1001fa40(this,2);
  return;
}


