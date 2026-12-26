
/* ==== FUN_10004aa0 @ 10004aa0 ==== 
 * signature: int __cdecl FUN_10004aa0(undefined4 * param_1)
 * body: 10004aa0-10004bea
 */

/* WARNING: Removing unreachable block (ram,0x10004bbd) */

int __cdecl FUN_10004aa0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  int *piVar7;
  char cStack_c;
  
  iVar6 = 0;
  uStack_24 = s__rt___DoingValidation___1001c0c8;
  piVar1 = (int *)param_1[6];
  iVar2 = *piVar1;
  iVar4 = (**(code **)(iVar2 + 0x14))();
  if (iVar4 != 0) {
    uStack_24._0_3_ = (uint3)(ushort)uStack_24;
  }
  piVar7 = (int *)0x0;
  iVar4 = iVar6;
  if (uStack_24._2_1_ == '\0') {
    uStack_24 = (char *)CONCAT13(1,(uint3)uStack_24);
    (**(code **)(iVar2 + 0x18))(piVar1,6,(int)&uStack_24 + 3,1,s__rt___DoingValidation___1001c0c8);
    iVar5 = (**(code **)(iVar2 + 0x14))
                      (piVar1,6,&stack0xffffffcb,1,s__rt___ConnectedAgents___1001c0b0);
    if (iVar5 != 0) {
      uStack_24 = (char *)((uint)uStack_24 & 0xffffff);
    }
    if ((uStack_24._3_1_ == '\0') || (cStack_c != '\0')) {
      if (param_1[3] == 0) {
        iVar4 = -0x7ffbfffe;
      }
      else {
        piVar7 = (int *)(**(code **)(*(int *)param_1[2] + 0x10))((int *)param_1[2]);
        if (piVar7 == (int *)0x0) {
          iVar4 = -0x7ffbfffe;
        }
        else {
          iVar4 = (**(code **)*param_1)(param_1,&DAT_1001b4f8,&stack0xffffffe8);
          if ((iVar4 == 0) &&
             (iVar4 = (**(code **)(*piVar7 + 0x14))(piVar7,FUN_100047a0,&stack0xffffffe0),
             iVar4 == 0)) {
            uStack_24 = (char *)CONCAT13(1,(uint3)uStack_24);
            (**(code **)(iVar2 + 0x18))
                      (piVar1,6,(int)&uStack_24 + 3,1,s__rt___ConnectedAgents___1001c0b0);
            iVar4 = iVar6;
          }
        }
      }
    }
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  uVar3 = uStack_24._2_1_;
  uStack_24 = (char *)CONCAT13(uVar3,(uint3)uStack_24);
  (**(code **)(iVar2 + 0x18))(piVar1,6,(int)&uStack_24 + 3,1,s__rt___DoingValidation___1001c0c8);
  return iVar4;
}


