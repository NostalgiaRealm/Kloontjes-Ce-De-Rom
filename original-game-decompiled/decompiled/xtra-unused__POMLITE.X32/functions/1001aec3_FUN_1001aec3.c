
/* ==== FUN_1001aec3 @ 1001aec3 ==== 
 * signature: undefined __thiscall FUN_1001aec3(void * this, uint param_1)
 * body: 1001aec3-1001af6a
 */

void __thiscall FUN_1001aec3(void *this,uint param_1)

{
  int *piVar1;
  LRESULT LVar2;
  uint uVar3;
  
  piVar1 = FUN_1001508d(this);
  uVar3 = param_1 & 0xfff0;
  if (piVar1[0x11] != 0) {
    if (uVar3 < 0xf011) {
      if ((uVar3 == 0xf010) || (uVar3 == 0xf000)) {
LAB_1001af32:
        LVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),0x365,0,(uVar3 - 0xf000 >> 4) + 0x1ef00);
        if (LVar2 != 0) {
          return;
        }
        SendMessageA(*(HWND *)((int)this + 0x1c),0x111,0xe146,0);
        return;
      }
    }
    else if (((((uVar3 == 0xf020) || (uVar3 == 0xf030)) || (uVar3 == 0xf040)) ||
             ((uVar3 == 0xf050 || (uVar3 == 0xf060)))) || ((uVar3 == 0xf120 || (uVar3 == 0xf130))))
    goto LAB_1001af32;
  }
  FUN_10013a58(this);
  return;
}


