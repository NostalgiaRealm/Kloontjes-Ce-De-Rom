
/* ==== FUN_10006fc0 @ 10006fc0 ==== 
 * signature: uint __stdcall FUN_10006fc0(int * param_1, int * param_2)
 * body: 10006fc0-10007366
 */

uint FUN_10006fc0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  longlong lVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  undefined8 in_stack_ffffff98;
  double dVar11;
  undefined8 uVar12;
  uint in_stack_ffffffa0;
  uint uVar13;
  int in_stack_ffffffa4;
  uint in_stack_ffffffa8;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  int iStack_4;
  
  uVar7 = (undefined1)unaff_ESI;
  uVar8 = (undefined1)((uint)unaff_ESI >> 8);
  uVar9 = (undefined1)((uint)unaff_ESI >> 0x10);
  cVar10 = (char)((uint)unaff_ESI >> 0x18);
  puVar6 = &local_40;
  uVar12 = CONCAT44((int)((ulonglong)in_stack_ffffff98 >> 0x20),(uint)(uint3)in_stack_ffffff98);
  uVar13 = in_stack_ffffffa0 & 0xffffff00;
  piVar5 = param_2;
  iVar1 = (**(code **)(*param_2 + 0x28))();
  if ((iVar1 == 0) && (iStack_48 != 0)) {
    *(int *)(iStack_4 + 0x36) = iStack_48;
    iVar1 = (**(code **)(*param_2 + 0x20))(param_2,&stack0xffffffa4);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x20))(param_1,&local_40), iVar1 == 0)) {
      iStack_1c = iStack_4;
      piStack_18 = param_2;
      puStack_20 = (undefined4 *)0x0;
      uVar2 = FUN_10007840(iStack_4,param_2,(uint *)&stack0xffffff94,&uStack_4c,&uStack_50,
                           (uint *)&stack0xffffffa8,(uint *)&stack0xffffffa0);
      if (uVar2 != 0) {
        return (uint)piVar5;
      }
      *(uint *)(iStack_4 + 0x1c) = unaff_EBX;
      *(uint *)(iStack_4 + 0x24) = uStack_4c;
      *(uint *)(iStack_4 + 0x2c) = uStack_50;
      iVar1 = (**(code **)(*param_2 + 0x20))(param_2,&iStack_14);
      if (iVar1 == 0) {
        *(int *)(iStack_4 + 0x36) = *(int *)(iStack_4 + 0x36) - iStack_14;
        *(int *)(iStack_4 + 0x3a) = iStack_14;
        iVar1 = FUN_10007b10(&iStack_44,&stack0xffffff91,&stack0xffffff92);
        if (iVar1 != 0) {
          (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4);
          return (uint)param_2;
        }
        *(int *)(iStack_4 + 0x30) = iStack_44;
        *(undefined1 *)(iStack_4 + 0x34) = uVar8;
        *(undefined1 *)(iStack_4 + 0x35) = uVar9;
        uVar2 = FUN_10008510(unaff_EBX);
        if (unaff_EBX == uVar2) {
          uVar2 = 0;
        }
        if ((((iStack_44 == 8000) || (iStack_44 == 16000)) || (iStack_44 == 24000)) &&
           (unaff_EBX != 16000)) {
          uVar2 = 16000;
        }
        if (uVar2 != 0) {
          uVar3 = FUN_10007bc0(&uStack_24);
          if (uVar3 != 0) {
            return (uint)piVar5;
          }
          cVar10 = '\x01';
          uStack_38 = 2;
          uStack_3c = 1;
          uStack_34 = uVar2;
          uVar3 = FUN_10007c40((int *)&puStack_20,(int)&uStack_3c);
          if (uVar3 != 0) {
            FUN_10007c20(&uStack_24);
            return (uint)piVar5;
          }
          uVar3 = FUN_10007bf0(&uStack_24,0);
          if (uVar3 != 0) {
            FUN_10007c20(&uStack_24);
            return (uint)piVar5;
          }
          dVar11 = (double)(int)uVar2 / (double)(int)unaff_EBX;
          if ((uVar13 == in_stack_ffffffa8) || (uVar13 == 0)) {
            uStack_28 = 0xffffffff;
            uStack_2c = 0xffffffff;
          }
          else {
            lVar4 = __ftol();
            uStack_2c = (undefined4)lVar4;
            lVar4 = __ftol();
            uStack_28 = (undefined4)lVar4;
          }
          uVar12 = CONCAT71((int7)((ulonglong)dVar11 >> 8),1);
          puStack_20 = &uStack_3c;
        }
        iVar1 = (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4);
        if ((iVar1 == 0) &&
           (uVar2 = FUN_10007370(iStack_4,param_2,param_1,(uint *)&stack0xffffff94,&uStack_4c,
                                 &uStack_50,(uint *)&stack0xffffffa8,(uint *)&stack0xffffffa0,0,0),
           uVar2 == 0)) {
          iVar1 = FUN_100080c0((int)&puStack_20,(int)param_1,(int)uVar12,(int)piVar5,(int)puVar6,
                               unaff_EBP,
                               (double)CONCAT17(cVar10,CONCAT16(uVar9,CONCAT15(uVar8,CONCAT14(uVar7,
                                                  unaff_EDI)))),unaff_EBX,(undefined1 *)(int)uVar12,
                               (int)((ulonglong)uVar12 >> 0x20),uVar13,in_stack_ffffffa4,
                               in_stack_ffffffa8);
          if ((iVar1 == 0) || (iVar1 == -0x7ffbfbb4)) {
            iVar1 = (**(code **)(*param_2 + 0x20))(param_2,&uStack_10);
            if ((((iVar1 == 0) &&
                 (iVar1 = (**(code **)(*param_1 + 0x20))(param_1,auStack_c), iVar1 == 0)) &&
                (iVar1 = (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4), iVar1 == 0)) &&
               (iVar1 = (**(code **)(*param_1 + 0x24))(param_1,local_40), iVar1 == 0)) {
              FUN_10007370(iStack_4,param_2,param_1,(uint *)&stack0xffffff94,&uStack_4c,&uStack_50,
                           (uint *)&stack0xffffffa8,(uint *)&stack0xffffffa0,
                           *(uint *)(iStack_4 + 0x20),*(uint *)(iStack_4 + 0x28));
              iVar1 = (**(code **)(*param_2 + 0x24))(param_2,uStack_10);
              if (iVar1 == 0) {
                (**(code **)(*param_1 + 0x24))(param_1,auStack_c[0]);
              }
            }
          }
          else {
            (**(code **)(*param_2 + 0x24))(param_2,in_stack_ffffffa4);
            (**(code **)(*param_1 + 0x24))(param_1,iStack_48);
          }
        }
      }
    }
  }
  if (cVar10 != '\0') {
    FUN_10007c20(&uStack_24);
  }
  return (uint)piVar5;
}


