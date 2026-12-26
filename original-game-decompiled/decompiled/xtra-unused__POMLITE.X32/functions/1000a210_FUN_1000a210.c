
/* ==== FUN_1000a210 @ 1000a210 ==== 
 * signature: byte * __thiscall FUN_1000a210(void * this, byte * param_1, int param_2)
 * body: 1000a210-1000a39c
 */

byte * __thiscall FUN_1000a210(void *this,byte *param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int aiStack_8 [2];
  
  if (*(int *)((int)this + 0x24) != 0) {
    return (byte *)0x0;
  }
  if (*(int *)(*(int *)((int)this + 0x30) + 0xc) == 0) {
    piVar3 = (int *)(**(code **)(*(int *)this + 0x14))();
    iVar4 = *piVar3;
  }
  else {
    iVar4 = (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x30) + 8) + 8) + 0x14))();
    iVar4 = *(int *)(iVar4 + 8);
  }
  bVar1 = *param_1;
  pbVar9 = (byte *)0x0;
  pbVar10 = param_1;
  do {
    if ((bVar1 == 0) || (param_2 <= (int)pbVar9)) {
      if (pbVar9 != (byte *)0x0) {
LAB_1000a2d2:
        FUN_10009ed0(this,iVar4,(LPCSTR)param_1,(size_t)pbVar9);
      }
      return pbVar9;
    }
    if (*pbVar10 == 0xd) {
      if (pbVar9 != (byte *)0x0) {
        FUN_10009ed0(this,iVar4,(LPCSTR)param_1,(size_t)pbVar9);
      }
      pbVar6 = FUN_1000bbdf(pbVar10);
      pbVar6 = pbVar6 + ((int)pbVar9 - (int)pbVar10);
      pbVar9 = FUN_1000bbdf(pbVar10);
      if (((int)pbVar6 < param_2) && (*pbVar9 == 10)) {
        pbVar10 = FUN_1000bbdf(pbVar9);
        pbVar6 = pbVar10 + ((int)pbVar6 - (int)pbVar9);
      }
      *(undefined4 *)((int)this + 0x24) = 1;
      return pbVar6;
    }
    iVar5 = FUN_10009dc0(pbVar10,param_2 - (int)pbVar9);
    pbVar6 = pbVar9 + iVar5;
    FUN_10003da0(*(void **)(DAT_1002a0bc + 4),aiStack_8,(LPCSTR)param_1,(int)pbVar6);
    piVar3 = (int *)(**(code **)(*(int *)this + 0x14))();
    iVar5 = piVar3[2];
    iVar7 = FUN_10009fd0((int)this);
    if ((iVar5 - iVar7) - *piVar3 < aiStack_8[0]) {
      if (pbVar9 == (byte *)0x0) {
        pcVar2 = *(code **)(*(int *)this + 0x14);
        piVar3 = (int *)(*pcVar2)();
        if ((*piVar3 != iVar4) && (uVar8 = FUN_1000bc89(pbVar10), uVar8 < 0x100)) {
          *(undefined4 *)((int)this + 0x24) = 1;
          return (byte *)0x0;
        }
        piVar3 = (int *)(*pcVar2)();
        iVar5 = piVar3[2];
        iVar7 = FUN_10009fd0((int)this);
        pbVar9 = (byte *)FUN_10009e70(param_1,param_2,(iVar5 - iVar7) - *piVar3);
      }
      goto LAB_1000a2d2;
    }
    pbVar10 = param_1 + (int)pbVar6;
    bVar1 = *pbVar10;
    pbVar9 = pbVar6;
  } while( true );
}


