
/* ==== FUN_12b8_05d6 @ 12b8:05d6 ==== 
 * signature: uint __stdcall16far FUN_12b8_05d6(uint param_1, int param_2)
 * body: 12b8:05d6-12b8:0660
 */

uint __stdcall16far FUN_12b8_05d6(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (param_2 == 0) {
    if ((param_1 & 1) == 0) {
      return param_1;
    }
    if ((param_1 & 2) == 0) {
      return param_1;
    }
    puVar6 = (uint *)0xddd0;
    puVar5 = (uint *)&UINT_1628_1628;
    uVar4 = 0xee6;
    uVar3 = 0xee4;
  }
  else {
    iVar1 = GETPROFILEINT(unaff_CS,1,0xddac,(uint *)&UINT_1628_1620,0xddb5);
    puVar6 = (uint *)&UINT_1628_1620;
    unaff_CS = 0x1778;
    iVar2 = GETPROFILEINT(0x1778,0,0xed4,(uint *)&UINT_1628_1628,0xddbe);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar2 == 0) {
      return 1;
    }
    param_1 = 3;
    puVar5 = (uint *)&UINT_1628_1620;
    uVar4 = 0xddc7;
    uVar3 = 0xedd;
  }
  WRITEPROFILESTRING(unaff_CS,uVar3,(uint *)&UINT_1628_1628,uVar4,puVar5,puVar6);
  return param_1;
}


