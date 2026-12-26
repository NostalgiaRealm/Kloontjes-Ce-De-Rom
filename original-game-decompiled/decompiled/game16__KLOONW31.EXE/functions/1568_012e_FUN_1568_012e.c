
/* ==== FUN_1568_012e @ 1568:012e ==== 
 * signature: byte __stdcall16far FUN_1568_012e(int param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1568:012e-1568:01af
 */

byte __stdcall16far
FUN_1568_012e(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  iVar2 = 0;
  if (param_5 != 0 || param_4 != 0) {
    bVar1 = false;
    if ((DAT_1628_2526 == 0) || (local_4 = DAT_1628_2526, DAT_1628_0c52 == DAT_1628_2526)) {
      unaff_CS = 0x1778;
      local_4 = CREATEMENU();
      if (local_4 == 0) goto LAB_1568_01a2;
      bVar1 = true;
    }
    if (param_3 == 0) {
      param_3 = -1;
    }
    iVar2 = INSERTMENU(unaff_CS,CONCAT22(param_2,param_1 + 1),param_4,0x410,param_3);
    if ((bVar1) && (iVar2 != 0)) {
      DAT_1628_2526 = local_4;
      DAT_1628_2c00 = LOADACCELERATORS();
    }
  }
LAB_1568_01a2:
  return -(iVar2 == 0) & 2;
}


