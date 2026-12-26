
/* ==== FUN_10025452 @ 10025452 ==== 
 * signature: int __thiscall FUN_10025452(void * this, uint param_1)
 * body: 10025452-1002549e
 */

int __thiscall FUN_10025452(void *this,uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_4;
  
  if (param_1 == 0) {
LAB_10025493:
    iVar3 = 0;
  }
  else {
    local_4 = *(undefined4 **)((int)this + 0x68);
    do {
      if (local_4 == (undefined4 *)0x0) goto LAB_10025493;
      puVar1 = (undefined4 *)*local_4;
      iVar3 = local_4[2];
      uVar2 = GetDlgCtrlID(*(HWND *)(iVar3 + 0x1c));
      local_4 = puVar1;
    } while ((uVar2 & 0xffff) != param_1);
  }
  return iVar3;
}


