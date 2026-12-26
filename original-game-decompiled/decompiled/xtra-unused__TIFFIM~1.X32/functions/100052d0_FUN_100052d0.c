
/* ==== FUN_100052d0 @ 100052d0 ==== 
 * signature: int __thiscall FUN_100052d0(void * this, int * param_1)
 * body: 100052d0-100054fd
 */

int __thiscall FUN_100052d0(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *unaff_EBP;
  char *pcVar7;
  int *local_130;
  int *local_12c;
  int *local_128;
  undefined2 auStack_124 [2];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int aiStack_110 [3];
  char acStack_104 [260];
  
  local_130 = (int *)0x0;
  local_12c = (int *)0x0;
  local_128 = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar5 = -0x7ffbfffe;
    goto LAB_100054b9;
  }
  piVar4 = (int *)((int)this + 0x10);
  if (*piVar4 == 0) {
    piVar2 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar5 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10020200,&DAT_100202a0,&local_130);
    if ((iVar5 != 0) ||
       (piVar2 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar5 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10020200,&DAT_10020260,&local_12c),
       iVar5 != 0)) goto LAB_100054b9;
    uStack_120 = 0;
    uStack_11c = 1;
    uStack_118 = 0xffffffff;
    uStack_114 = 0x7fffffff;
    auStack_124[0] = 0;
    iVar5 = (**(code **)(*local_12c + 0xc))(local_12c,s_kMoaCfFormat_TIFF_1002f158,auStack_124);
    if ((iVar5 != 0) ||
       (iVar5 = (**(code **)(*local_130 + 0x24))
                          (local_130,*(undefined4 *)((int)this + 0xc),auStack_124,piVar4),
       iVar5 != 0)) goto LAB_100054b9;
  }
  iVar5 = (**(code **)(*(int *)*piVar4 + 0xc))((int *)*piVar4,0,1);
  if (iVar5 == 0) {
    *param_1 = *piVar4;
    (**(code **)(*(int *)*piVar4 + 4))((int *)*piVar4);
    iVar5 = (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                      (*(int **)((int)this + 0xc),&local_128,&uStack_114);
    if ((iVar5 == 0) &&
       (puVar3 = *(undefined4 **)(*(int *)((int)this + 4) + 8),
       iVar5 = (**(code **)*puVar3)(puVar3,&DAT_10020090,&local_128), iVar5 == 0)) {
      DAT_10032a24 = (**(code **)(*local_128 + 0xc))(local_128,0x104);
      DAT_10032a20 = (char *)(**(code **)(*local_130 + 0x20))(local_130,DAT_10032a24);
      iVar5 = (**(code **)(*unaff_EBP + 0x38))(unaff_EBP,uStack_11c,0x104,&uStack_114);
      if (iVar5 == 0) {
        uVar6 = 0xffffffff;
        pcVar7 = acStack_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        _strncpy(DAT_10032a20,acStack_104,~uVar6 - 1);
        uVar6 = 0xffffffff;
        pcVar7 = acStack_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        DAT_10032a20[~uVar6 - 1] = '\0';
        iVar5 = 0;
        if (aiStack_110[0] != 2) {
          (**(code **)(*local_130 + 0x2c))(local_130,aiStack_110);
        }
      }
    }
  }
LAB_100054b9:
  if (local_12c != (int *)0x0) {
    (**(code **)(*local_12c + 8))(local_12c);
  }
  if (local_130 != (int *)0x0) {
    (**(code **)(*local_130 + 8))(local_130);
  }
  piVar4 = *(int **)((int)this + 0xc);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  return iVar5;
}


