
/* ==== FUN_100030f0 @ 100030f0 ==== 
 * signature: int __thiscall FUN_100030f0(void * this, int * param_1)
 * body: 100030f0-10003303
 */

int __thiscall FUN_100030f0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char **ppcVar6;
  int *local_12c;
  int *local_128;
  undefined2 auStack_124 [2];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  char *apcStack_104 [65];
  
  local_12c = (int *)0x0;
  local_128 = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar4 = -0x7ffbfffe;
    goto LAB_100032d4;
  }
  piVar1 = (int *)((int)this + 0x10);
  if (*piVar1 == 0) {
    piVar3 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_1000d1e0,&DAT_1000d280,&local_12c);
    if ((iVar4 != 0) ||
       (piVar3 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_1000d1e0,&DAT_1000d240,&local_128),
       iVar4 != 0)) goto LAB_100032d4;
    auStack_124[0] = 0;
    uStack_120 = 0;
    uStack_11c = 1;
    uStack_118 = 0xffffffff;
    uStack_114 = 0x7fffffff;
    switch(DAT_1000f030) {
    case 1:
      apcStack_104[0] = s_kMoaCfFormat_WMF_1000f0fc;
      break;
    case 2:
      apcStack_104[0] = s_kMoaCfFormat_PCX_1000f078;
      break;
    default:
      break;
    case 4:
      apcStack_104[0] = s_kMoaCfFormat_EPS_1000f058;
      break;
    case 8:
      apcStack_104[0] = s_kMoaCfFormat_PCD_1000f098;
    }
    iVar4 = (**(code **)(*local_128 + 0xc))(local_128,apcStack_104[0],auStack_124);
    if ((iVar4 != 0) ||
       (iVar4 = (**(code **)(*local_12c + 0x24))
                          (local_12c,*(undefined4 *)((int)this + 0xc),auStack_124,piVar1),
       iVar4 != 0)) goto LAB_100032d4;
  }
  iVar4 = (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,0,1);
  if (iVar4 == 0) {
    *param_1 = *piVar1;
    (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
    iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                      (*(int **)((int)this + 0xc),&local_128,&uStack_114);
    if (iVar4 == 0) {
      if (iStack_110 == 2) {
        DAT_10011a50 = operator_new(0x104);
        iVar4 = (**(code **)(*local_12c + 0x38))(local_12c,uStack_10c,0x104,apcStack_104);
        if (iVar4 == 0) {
          uVar5 = 0xffffffff;
          ppcVar6 = apcStack_104;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar2 = *(char *)ppcVar6;
            ppcVar6 = (char **)((int)ppcVar6 + 1);
          } while (cVar2 != '\0');
          _strncpy(DAT_10011a50,(char *)apcStack_104,~uVar5 - 1);
          uVar5 = 0xffffffff;
          ppcVar6 = apcStack_104;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar2 = *(char *)ppcVar6;
            ppcVar6 = (char **)((int)ppcVar6 + 1);
          } while (cVar2 != '\0');
          DAT_10011a50[~uVar5 - 1] = '\0';
          iVar4 = 0;
        }
      }
      else {
        DAT_10011a50 = (char *)0x0;
        iVar4 = -0x7ffbffad;
      }
    }
  }
LAB_100032d4:
  if (local_128 != (int *)0x0) {
    (**(code **)(*local_128 + 8))(local_128);
  }
  if (local_12c != (int *)0x0) {
    (**(code **)(*local_12c + 8))(local_12c);
  }
  return iVar4;
}


