
/* ==== FUN_100047a0 @ 100047a0 ==== 
 * signature: undefined4 __stdcall FUN_100047a0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100047a0-100049b5
 */

undefined4 FUN_100047a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iStack_78;
  uint local_74;
  uint local_70;
  uint local_6c [5];
  int *piStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_40 [52];
  undefined4 uStack_c;
  int *piStack_8;
  
  local_6c[2] = 0;
  local_6c[1] = 0;
  local_6c[0] = 0;
  local_70 = 0;
  piVar1 = (int *)param_4[1];
  local_74 = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  pcVar7 = s_Format_1001c068;
  uVar6 = 0x40;
  local_50 = 0;
  local_54 = 0;
  local_40[0] = 0;
  piVar5 = param_1;
  (**(code **)(*param_1 + 0x14))(param_1,9,local_40,0x40,s_Format_1001c068);
  if ((char)local_54 != '\0') {
    iVar3 = (**(code **)(*(int *)param_4[2] + 0xc))((int *)param_4[2],&local_54,&stack0xffffff76);
    if (iVar3 != 0) goto LAB_1000497d;
    local_6c[3] = (uint)pcVar7 >> 0x10;
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,3,local_6c + 3,4,s__rt___FormatValue___1001c010);
    if (((((iVar3 != 0) ||
          (iVar3 = FUN_10004a00(param_1,s_FileCreator_1001c0a4,piVar1,(int *)&stack0xffffff78,
                                local_6c), iVar3 != 0)) ||
         (iVar3 = FUN_10004a00(param_1,s_FileTypes_1001c098,piVar1,&iStack_78,&local_74), iVar3 != 0
         )) || ((iVar3 = FUN_10004a00(param_1,s_MacScrapTypes_1001c088,piVar1,
                                      (int *)&stack0xffffff84,&local_70), iVar3 != 0 ||
                (iVar3 = FUN_10004a00(param_1,s_FileExts_1001c07c,piVar1,(int *)&stack0xffffff80,
                                      local_6c + 2), iVar3 != 0)))) ||
       (iVar3 = FUN_10004a00(param_1,s_MimeType_1001c070,piVar1,(int *)&stack0xffffff7c,local_6c + 1
                            ), iVar3 != 0)) goto LAB_1000497d;
    uVar4 = 0;
    if (3 < local_6c[0]) {
      uVar4 = *unaff_EBP;
    }
    iVar3 = (**(code **)(*(int *)param_4[2] + 0x28))
                      ((int *)param_4[2],param_1,(uint)pcVar7 >> 0x10,uVar4,local_74 >> 2,iStack_78,
                       local_70 >> 2,unaff_EBX,unaff_ESI,unaff_EDI);
    if ((iVar3 != 0) || (iVar3 = FUN_1000c080(param_1,param_1), iVar3 != 0)) goto LAB_1000497d;
  }
  iVar3 = FUN_100087c0(piStack_8,(int *)&DAT_1001b448);
  if (iVar3 != 0) {
    local_6c[4] = uStack_c;
    piStack_58 = param_1;
    (**(code **)(*(int *)*param_4 + 0x14))((int *)*param_4,FUN_100049c0,local_6c + 4);
  }
LAB_1000497d:
  pcVar2 = *(code **)(*piVar1 + 0x10);
  (*pcVar2)(piVar1,iStack_78);
  (*pcVar2)(piVar1,unaff_EDI);
  (*pcVar2)(piVar1,uVar6);
  (*pcVar2)(piVar1,piVar5);
  (*pcVar2)(piVar1,unaff_EDI);
  return 0;
}


