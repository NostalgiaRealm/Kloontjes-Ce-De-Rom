
/* ==== FUN_1002408e @ 1002408e ==== 
 * signature: undefined4 __thiscall FUN_1002408e(void * this, uint param_1, void * param_2)
 * body: 1002408e-1002410a
 */

undefined4 __thiscall FUN_1002408e(void *this,uint param_1,void *param_2)

{
  int *piVar1;
  LRESULT LVar2;
  undefined4 uVar3;
  uint uVar4;
  
  piVar1 = FUN_1001e05d(this);
  uVar4 = param_1 & 0xffff;
  if ((((piVar1[0x11] == 0) || (param_2 != (void *)0x0)) || (uVar4 == 0xe145)) ||
     ((uVar4 == 0xe146 || (uVar4 == 0xe144)))) {
    uVar3 = FUN_1001de2c(this,param_1,param_2);
  }
  else {
    LVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),0x365,0,uVar4 + 0x10000);
    if (LVar2 == 0) {
      SendMessageA(*(HWND *)((int)this + 0x1c),0x111,0xe146,0);
    }
    uVar3 = 1;
  }
  return uVar3;
}


