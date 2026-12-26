
/* ==== FUN_1338_0bde @ 1338:0bde ==== 
 * signature: int __stdcall16far FUN_1338_0bde(int param_1, int param_2)
 * body: 1338:0bde-1338:0c9e
 */

int __stdcall16far FUN_1338_0bde(int param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_52 [80];
  
  if (param_2 == 0 && param_1 == 0) {
    return 0;
  }
  iVar1 = LSTRCMPI(unaff_CS,0xd61,unaff_SS,param_1);
  if (iVar1 == 0) {
    GETPROFILESTRING(0x1778,0x50,local_52,unaff_SS,0xd69,unaff_SS,0xd6a,unaff_SS,0xd71);
    iVar1 = LSTRCMPI(0x1778,0xd490,(uint *)&UINT_1628_1620,local_52);
    if (iVar1 != 0) {
      LSTRCPY(0x1778,local_52,unaff_SS,0xd490);
      *(undefined2 *)&DAT_1628_0d50 = 1;
    }
    return 1;
  }
  iVar1 = LSTRCMPI(0x1778,0xd79,unaff_SS,param_1);
  if (iVar1 == 0) {
    *(undefined2 *)&DAT_1628_0d52 = 1;
    return 2;
  }
  iVar1 = LSTRCMPI(0x1778,0xd81,unaff_SS,param_1);
  if (iVar1 == 0) {
    FUN_12a8_0ee8();
    FUN_12a8_11ce();
    FUN_12a8_16ba();
    iVar1 = 4;
  }
  return iVar1;
}


