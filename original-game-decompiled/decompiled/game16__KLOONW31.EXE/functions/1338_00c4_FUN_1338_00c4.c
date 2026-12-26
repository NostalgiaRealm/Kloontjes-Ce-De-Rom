
/* ==== FUN_1338_00c4 @ 1338:00c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1338_00c4(void)
 * body: 1338:00c4-1338:0166;1338:0168-1338:0179
 */

undefined2 __stdcall16far FUN_1338_00c4(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_0000000a;
  undefined2 uVar2;
  undefined2 uVar3;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (in_stack_0000000a == 0x110) {
    GETDLGITEM(unaff_CS,2);
    FUN_1560_0000();
    SETDLGITEMTEXT((uint *)&UINT_1628_1560,0xd4e1,(uint *)&UINT_1628_1620,0x192);
    GETWINDOWRECT(0x1778,&local_12,unaff_SS);
    GETWINDOWRECT(0x1778,&local_a,unaff_SS);
    uVar3 = 4;
    uVar2 = 0x1778;
    iVar1 = GETSYSTEMMETRICS(0x1778,4,(((local_a - local_6) - local_12) + local_e >> 1) + local_12,0
                            );
    SETWINDOWPOS(0x1778,5,local_4 - local_8,local_6 - local_a,
                 iVar1 + (((local_8 - local_4) - local_10) + local_c >> 1) + local_10 + 8,uVar2,
                 uVar3);
  }
  else {
    if (in_stack_0000000a != 0x111) {
      return 0;
    }
    DAT_1628_273a = 1;
    DAT_1628_2738 = 1;
  }
  return 1;
}


