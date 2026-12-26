
/* ==== FUN_1130_02c0 @ 1130:02c0 ==== 
 * signature: int * __stdcall16far FUN_1130_02c0(ulong param_1, int * param_2)
 * body: 1130:02c0-1130:032a;1130:032c-1130:0346;1130:0348-1130:03da;1130:03dc-1130:043a;1130:043c-1130:0466
 */

int * __stdcall16far FUN_1130_02c0(ulong param_1,int *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int *piVar6;
  undefined2 uVar8;
  undefined4 uVar7;
  undefined2 uVar9;
  uint *puVar10;
  undefined2 uStack_16;
  undefined4 local_e;
  int local_6;
  
  uVar1 = DAT_1628_0b66;
  if (param_2 != (int *)0x0) {
    if (*(int *)0x1a == 2) {
      piVar3 = (int *)param_2 + -1;
      puVar10 = (uint *)&UINT_1628_1628;
      uVar2 = LOCALHANDLE();
      uVar8 = 0x1778;
      uVar9 = uVar2;
      LOCALUNLOCK();
      if (param_1 < uVar1) {
        uVar8 = uVar2;
        local_6 = LOCALREALLOC(0x1778,0x42,(int)param_1 + 2);
      }
      else {
        local_6 = 0;
      }
      if (local_6 == 0) {
        piVar6 = FUN_1130_01fa(0,param_1);
        iVar4 = (int)((ulong)piVar6 >> 0x10);
        if (iVar4 == 0 && (int *)piVar6 == (int *)0x0) {
          LOCALLOCK(0x1778,uVar2,uVar9,piVar3,puVar10);
          param_2 = (int *)0x0;
        }
        else {
          local_e = (int *)CONCAT22(iVar4,(int *)piVar6 + -1);
          uVar7 = CONCAT22(uVar8,uVar2);
          iVar4 = LOCALSIZE();
          puVar5 = (undefined2 *)LOCALLOCK(0x1778,uVar2,uVar7);
          FUN_1008_05b0(local_e,(undefined2 *)CONCAT22(param_2._2_2_,puVar5),iVar4);
          FUN_1130_0468((int)(puVar5 + 1),param_2._2_2_);
          param_2 = local_e;
        }
      }
      else {
        piVar3 = (int *)LOCALLOCK();
        param_2 = (int *)CONCAT22(param_2._2_2_,piVar3);
      }
      if (param_2._2_2_ != 0 || (int *)param_2 != (int *)0x0) {
        *param_2 = (int)param_1;
        param_2 = (int *)CONCAT22(param_2._2_2_,(int *)param_2 + 1);
      }
    }
    else {
      FUN_1130_00e6((long *)&DAT_1628_0010,param_2._2_2_);
      iVar4 = GLOBALHANDLE();
      GLOBALUNLOCK(0x1778,iVar4,param_2._2_2_);
      iVar4 = FUN_1220_06fc(0x40,param_1 + 0x20,iVar4);
      if (iVar4 == 0) {
        GLOBALLOCK();
        param_2 = (int *)0x0;
        uStack_16 = extraout_DX_00;
      }
      else {
        GLOBALLOCK();
        param_2 = (int *)CONCAT22(extraout_DX,(int *)&DAT_1628_0020);
        *(ulong *)&DAT_1628_001c = param_1;
        uStack_16 = extraout_DX;
      }
      FUN_1130_00a6((long *)&DAT_1628_0010,uStack_16);
    }
  }
  return param_2;
}


