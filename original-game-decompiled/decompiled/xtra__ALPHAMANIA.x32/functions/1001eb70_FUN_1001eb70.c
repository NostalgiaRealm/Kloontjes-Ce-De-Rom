
/* ==== FUN_1001eb70 @ 1001eb70 ==== 
 * signature: HMENU __thiscall FUN_1001eb70(void * this, undefined4 param_1)
 * body: 1001eb70-1001ed0d
 */

HMENU __thiscall FUN_1001eb70(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  HMENU hMenu;
  int *piVar3;
  UINT_PTR uIDNewItem;
  int *unaff_EDI;
  LPCSTR pCStack_4c;
  undefined4 *puStack_48;
  undefined *puStack_44;
  int local_2c [2];
  undefined4 local_24;
  undefined4 uStack_10;
  LPCSTR pCStack_8;
  
  puStack_44 = (undefined *)0x1001eb83;
  piVar1 = FUN_100209d0(this,param_1);
  if (piVar1 != (int *)0x7) {
    return (HMENU)0x0;
  }
  puStack_48 = *(undefined4 **)((int)this + 0x7c);
  piVar1 = local_2c;
  local_24 = 0;
  puStack_44 = &DAT_10033278;
  pCStack_4c = (LPCSTR)0x1001ebae;
  iVar2 = (**(code **)*puStack_48)();
  if (iVar2 != 0) {
    return (HMENU)0x0;
  }
  pCStack_4c = pCStack_8;
  uIDNewItem = 1;
  local_2c[0] = (**(code **)(*unaff_EDI + 0x14))(unaff_EDI);
  hMenu = CreatePopupMenu();
  if (0 < local_2c[0]) {
    do {
      (**(code **)(*piVar1 + 0x18))(piVar1,uStack_10,uIDNewItem,&stack0xffffffcc);
      piVar3 = FUN_100209d0(this,&puStack_44);
      if (piVar3 == (int *)0x2) {
        iVar2 = FUN_100221f0(this,(undefined4 *)&stack0xffffffcc,&puStack_44,0);
        if (iVar2 == 0) {
          puStack_48 = (undefined4 *)FUN_10022380(this,(int *)&pCStack_4c,(int *)&stack0xffffffcc);
          if (puStack_48 != (undefined4 *)0x0) {
            return (HMENU)0x0;
          }
        }
        else {
          iVar2 = FUN_100208d0(this,&puStack_44,&stack0xffffffc8);
          if (iVar2 != 0) goto LAB_1001ecd3;
          pCStack_4c = (LPCSTR)FUN_10020740(this,unaff_EDI,(int *)&puStack_48);
          if (puStack_48 != (undefined4 *)0x0) {
            return (HMENU)0x0;
          }
        }
        AppendMenuA(hMenu,0,uIDNewItem,pCStack_4c);
      }
      else if (piVar3 == (int *)0x3) {
        piVar3 = FUN_100207d0(this,&puStack_44);
        if (piVar3 == (int *)0x0) {
          AppendMenuA(hMenu,0,uIDNewItem,pCStack_4c);
          FUN_1001fd20(this,pCStack_4c);
        }
      }
      else {
        AppendMenuA(hMenu,0x800,uIDNewItem,(LPCSTR)0x0);
      }
LAB_1001ecd3:
      uIDNewItem = uIDNewItem + 1;
      (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70),&puStack_44);
    } while ((int)uIDNewItem <= local_2c[0]);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return hMenu;
}


