
/* ==== FUN_1610_7612 @ 1610:7612 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_7612(undefined2 param_1)
 * body: 1610:7612-1610:76d1
 */

undefined2 __stdcall16far FUN_1610_7612(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_24;
  undefined2 local_22;
  uint *local_20;
  int local_1e;
  int local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  undefined2 local_e;
  uint *local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar1 = GETCLASSINFO(unaff_CS,&local_24,unaff_SS,0xec98,(uint *)&UINT_1628_1620);
  if (iVar1 == 0) {
    local_22 = 0x75ba;
    local_20 = (uint *)&UINT_1628_1610;
    local_1a = DAT_1628_2be8;
    local_24 = 0;
    local_18 = 0;
    local_1e = iVar1;
    local_1c = iVar1;
    local_16 = LOADCURSOR(0x1778,0x7f00,0);
    local_14 = 0;
    local_12 = 0;
    local_e = 0xeca2;
    local_c = (uint *)&UINT_1628_1620;
    iVar1 = REGISTERCLASS(0x1778,&local_24);
    if (iVar1 == 0) {
      return 0;
    }
  }
  GETWINDOWRECT(0x1778,&local_a,unaff_SS);
  uVar2 = CREATEWINDOW(0x1778,0,DAT_1628_2be8,0,(local_4 - local_8) + 1,(local_6 - local_a) + 1,
                       local_8,local_a,0x80000000,0x116e,(uint *)&UINT_1628_1628,0xecac,
                       (uint *)&UINT_1628_1620,param_1);
  SHOWWINDOW(0x1778,8);
  return uVar2;
}


