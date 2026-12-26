
/* ==== FUN_1610_72aa @ 1610:72aa ==== 
 * signature: undefined __stdcall16far FUN_1610_72aa(int param_1)
 * body: 1610:72aa-1610:7348
 */

void __stdcall16far FUN_1610_72aa(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  if (DAT_1628_1164 != param_1) {
    FUN_1610_6e58(&local_e,unaff_SS);
    DAT_1628_1164 = param_1;
    iVar1 = ISZOOMED();
    if (iVar1 != 0) {
      FUN_1610_6f06(&local_a,unaff_SS);
      FUN_1610_6e58(&local_6,unaff_SS);
      if (local_c < local_4) {
        SETWINDOWPOS(0x1778,0x15,0,0,local_4,local_6,0);
        local_6 = 0;
        local_4 = 0;
        uVar2 = 0x16;
      }
      else {
        SETWINDOWPOS(0x1778,0x16,local_8,local_a,0,0,0);
        local_8 = 0;
        local_a = 0;
        uVar2 = 0x15;
      }
      SETWINDOWPOS(0x1778,uVar2,local_8,local_a,local_4,local_6,0);
    }
  }
  return;
}


