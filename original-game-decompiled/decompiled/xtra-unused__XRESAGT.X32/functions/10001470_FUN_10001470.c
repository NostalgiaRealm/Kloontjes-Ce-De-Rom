
/* ==== FUN_10001470 @ 10001470 ==== 
 * signature: int __stdcall FUN_10001470(int * param_1, int * param_2)
 * body: 10001470-100015da
 */

int FUN_10001470(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,&DAT_10005080,&DAT_100051e0,local_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2,9,unaff_ESI,0,&DAT_10006098);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar7 = 0;
  piVar6 = (int *)0x9;
  iVar1 = (**(code **)(*piVar8 + 0x18))(piVar8,9,param_2,0,s_Format_10006090);
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar5 = s_FileCreator_10006084;
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*piVar6 + 0x18))(piVar6,9,unaff_ESI,0,s_FileCreator_10006084);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar4 = (int *)0x9;
  iVar1 = (**(code **)(*piVar8 + 0x18))(piVar8,9,uVar7,0,s_FileTypes_10006078);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*piVar4 + 0x18))(piVar4,9,pcVar5,0,s_MacScrapTypes_10006068);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar3 = (int *)0x9;
  iVar1 = (**(code **)(*piVar8 + 0x18))(piVar8,9,piVar6,0,s_FileExts_1000605c);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar8 = (int *)0x9;
  iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,9,piVar4,0,s_MimeType_10006050);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = (**(code **)(*piVar8 + 0x18))(piVar8,7,pcVar5,0x10,s_kRegKey_LegPipeClassID_10006038);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


