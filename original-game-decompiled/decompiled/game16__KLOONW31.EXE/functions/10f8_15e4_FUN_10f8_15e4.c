
/* ==== FUN_10f8_15e4 @ 10f8:15e4 ==== 
 * signature: undefined __stdcall16far FUN_10f8_15e4(undefined2 param_1, int param_2, int param_3)
 * body: 10f8:15e4-10f8:16e4
 */

void __stdcall16far FUN_10f8_15e4(undefined2 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  uint extraout_DX;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_1c;
  int local_18;
  int local_16;
  undefined4 local_10;
  int local_c;
  int local_a;
  int local_6;
  undefined2 local_4;
  
  if (param_3 != 0 || param_2 != 0) {
    if ((*(int *)(param_2 + 6) == -0x4000) || (*(int *)(param_2 + 6) == -0x2000)) {
      piVar1 = (int *)*(undefined4 *)(param_2 + 2);
      param_3 = ((int *)piVar1)[1];
      piVar3 = (int *)(*piVar1 + 6);
    }
    else {
      piVar3 = (int *)(param_2 + 8);
    }
    uVar6 = param_1;
    local_6 = param_3;
    uVar4 = GETPARENT();
    local_4 = GETDC(0x1778,uVar4,uVar6);
    uVar8 = param_1;
    GETCLIENTRECT(0x1778,&local_18,unaff_SS);
    local_c = local_18;
    local_a = local_16;
    uVar7 = param_1;
    CLIENTTOSCREEN(0x1778,&local_c,unaff_SS);
    local_10 = 0;
    uVar6 = 0xfff0;
    GETWINDOWLONG(0x1778,0xfff0);
    if ((extraout_DX & 0x4000) != 0) {
      CLIENTTOSCREEN(0x1778,&local_10,unaff_SS);
      uVar6 = uVar4;
    }
    iVar2 = local_6;
    piVar3[1] = -((int)local_10 + local_c);
    local_1c = (int *)CONCAT22(local_6,piVar3);
    iVar5 = GETSYSTEMMETRICS(0x1778,4,uVar6,param_1,uVar7,uVar8);
    *local_1c = (-local_10._2_2_ - (iVar5 + 1)) - local_a;
    iVar5 = GETDEVICECAPS(0x1778,8);
    piVar3[3] = iVar5 + piVar3[1];
    iVar5 = GETDEVICECAPS(0x1778,10);
    piVar3[2] = iVar5 + *local_1c + -1;
    RELEASEDC(0x1778,local_4);
  }
  return;
}


