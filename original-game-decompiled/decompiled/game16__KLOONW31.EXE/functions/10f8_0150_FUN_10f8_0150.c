
/* ==== FUN_10f8_0150 @ 10f8:0150 ==== 
 * signature: undefined4 __stdcall16far FUN_10f8_0150(undefined2 param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 10f8:0150-10f8:017a;10f8:017c-10f8:0240
 */

undefined4 __stdcall16far
FUN_10f8_0150(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint *puVar6;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  puVar6 = (uint *)&UINT_1628_1628;
  uVar1 = param_4;
  if ((*(byte *)&DAT_1628_0060 & 1) == 0) {
    local_6 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3);
  }
  else {
    local_6 = DEFFRAMEPROC(unaff_CS,param_1,param_2,param_3,*(undefined2 *)&DAT_1628_2bf4);
  }
  if ((*(int *)0xc82 != 0) && ((param_3 == 0x85 || (param_3 == 0x86)))) {
    uVar1 = GETWINDOWDC(0x1778,param_4,uVar1,puVar6);
    iVar2 = GETSYSTEMMETRICS(0x1778,4);
    iVar3 = GETSYSTEMMETRICS(0x1778,0x21);
    local_c = (iVar2 + -0x10) / 2 + iVar3 + -1;
    iVar2 = GETSYSTEMMETRICS(0x1778,0x20);
    local_e = GETSYSTEMMETRICS(0x1778,4);
    local_e = (iVar2 + 2) * 2 + local_e;
    local_a = local_e + 0x10;
    local_8 = local_c + 0x10;
    if (*(int *)&DAT_1628_2bf2 == 3) {
      uVar4 = 8;
      uVar5 = 0x33;
    }
    else {
      uVar4 = 0x46;
      uVar5 = 0x66;
    }
    FUN_1380_0c08(CONCAT22(uVar5,uVar4),0,0,&local_e,unaff_SS,*(int *)0xc82,uVar1);
    RELEASEDC(0x1380,uVar1);
  }
  return local_6;
}


