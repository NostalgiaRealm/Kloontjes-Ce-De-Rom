
/* ==== FUN_100014f0 @ 100014f0 ==== 
 * signature: int __stdcall FUN_100014f0(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 100014f0-1000176a
 */

int FUN_100014f0(int *param_1,undefined *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  undefined1 *puVar3;
  int iVar4;
  int *unaff_ESI;
  int *unaff_EDI;
  int unaff_retaddr;
  undefined2 uVar5;
  int *piStack_240;
  int local_23c;
  code *local_238;
  int local_234;
  int *piStack_230;
  int iStack_22c;
  int *local_228;
  int local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_20c [516];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_218 = 0;
  local_224 = 0;
  local_238 = (code *)0x0;
  local_228 = (int *)*param_1;
  local_234 = 0;
  local_23c = 0;
  iVar2 = (*(code *)*local_228)(param_1,&DAT_1001b528,&local_224);
  if ((iVar2 == 0) && (iStack_22c = 0, iVar2 = local_224, 0 < unaff_retaddr)) {
    local_228 = param_1;
    while( true ) {
      piVar1 = (int *)*local_228;
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_23c);
      if (iVar2 != 0) break;
      if (0x20 < local_23c) {
        local_23c = 0x20;
      }
      iVar4 = 0;
      if (0 < local_23c) {
        puVar3 = auStack_20c;
        local_238 = *(code **)(*piVar1 + 0x10);
        do {
          iVar2 = (*local_238)(piVar1,iVar4,puVar3);
          if (iVar2 != 0) goto LAB_10001716;
          puVar3 = puVar3 + 0x10;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_23c);
      }
      iVar2 = (**(code **)(*piStack_230 + 0xc))(piStack_230,local_23c,auStack_20c,&piStack_240);
      if (iVar2 != 0) break;
      iVar2 = (**(code **)(*piStack_240 + 0xc))(piStack_240,1,&stack0xfffffdb8,0);
      while (iVar2 == 0) {
        iVar2 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,piVar1,&stack0xfffffdbc);
        if ((iVar2 != 0) ||
           (iVar2 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,&stack0xfffffdb6,0), iVar2 != 0))
        goto LAB_10001716;
        uVar5 = (undefined2)((uint)unaff_EDI >> 0x10);
        iVar2 = 0;
        uStack_220 = CONCAT22(uStack_220._2_2_,uVar5);
        uStack_21c = 0;
        local_218 = 1;
        uStack_210 = 0;
        uStack_214 = 0xffffffff;
        if (param_2 != (undefined *)0x0) {
          iVar2 = (*(code *)param_2)(unaff_EBX,uVar5,param_3);
        }
        if (iVar2 == 0) {
          iVar2 = (**(code **)(local_234 + 0x1c))(uStack_8,uStack_4,&uStack_220,unaff_EBX);
          if (iVar2 != 0) goto LAB_10001716;
        }
        else if (iVar2 != 1) goto LAB_10001716;
        (**(code **)(*unaff_EBX + 8))(unaff_EBX);
        unaff_ESI = (int *)0x0;
        (**(code **)(*unaff_EDI + 8))(unaff_EDI);
        iVar2 = (**(code **)(iRam00000000 + 0xc))(0,1,&stack0xfffffdb0,0);
      }
      local_228 = local_228 + 1;
      iStack_22c = iStack_22c + 1;
      iVar2 = local_224;
      if (unaff_retaddr <= iStack_22c) break;
    }
  }
LAB_10001716:
  local_224 = iVar2;
  if (piStack_240 != (int *)0x0) {
    (**(code **)(*piStack_240 + 8))(piStack_240);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (piStack_230 != (int *)0x0) {
    (**(code **)(*piStack_230 + 8))(piStack_230);
  }
  return local_224;
}


