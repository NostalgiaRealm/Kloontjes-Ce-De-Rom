
/* ==== FUN_1270_02c8 @ 1270:02c8 ==== 
 * signature: undefined __stdcall16far FUN_1270_02c8(int param_1, int param_2, int param_3)
 * body: 1270:02c8-1270:032c;1270:032e-1270:03c4
 */

void __stdcall16far FUN_1270_02c8(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_c [4];
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  FUN_1010_0aae(DAT_1628_2b18);
  uVar1 = GETBKMODE((char *)s_iTime_1628_100d + 3,param_3,param_2);
  SETBKMODE(0x1778,uVar1);
  uVar1 = GETROP2(0x1778,param_3,param_2);
  SETROP2(0x1778,uVar1);
  uVar4 = GETBKCOLOR(0x1778,param_3,param_2);
  SETBKCOLOR(0x1778,uVar4);
  uVar4 = GETTEXTCOLOR(0x1778,param_3,param_2);
  SETTEXTCOLOR(0x1778,uVar4);
  uVar1 = GETSTRETCHBLTMODE(0x1778,param_3,param_2);
  SETSTRETCHBLTMODE(0x1778,uVar1);
  local_4 = DAT_1628_2c48;
  if (((DAT_1628_0f72 == 0) && (local_4 = FUN_1060_0864(DAT_1628_2c48,param_3), param_1 != 0)) &&
     (iVar2 = GETOBJECT(0x1060,local_c,unaff_SS,8), iVar2 != 0)) {
    SELECTOBJECT(0x1778,local_4);
    local_4 = CREATEBRUSHINDIRECT(0x1778,local_c);
  }
  FUN_1060_0864(local_4,param_2);
  iVar5 = 7;
  iVar2 = param_3;
  iVar3 = GETSTOCKOBJECT(0x1060,7,param_3,param_2);
  iVar3 = FUN_1060_0864(iVar3,iVar5);
  FUN_1060_0864(iVar3,iVar2);
  FUN_1328_0382(&local_8,unaff_SS);
  iVar3 = param_2;
  MOVETO(0x1328,local_6,local_8);
  iVar5 = 0xd;
  iVar2 = param_3;
  iVar3 = GETSTOCKOBJECT(0x1778,0xd,param_3,param_2,iVar3);
  iVar3 = FUN_1060_0864(iVar3,iVar5);
  FUN_1060_0864(iVar3,iVar2);
  uVar1 = GETTEXTALIGN(0x1060,param_3,param_2);
  SETTEXTALIGN(0x1778,uVar1);
  return;
}


