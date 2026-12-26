
/* ==== FUN_1000b240 @ 1000b240 ==== 
 * signature: int __stdcall FUN_1000b240(int param_1, int param_2, int * param_3)
 * body: 1000b240-1000b326
 */

/* WARNING: Removing unreachable block (ram,0x1000b2cb) */

int FUN_1000b240(int param_1,int param_2,int *param_3)

{
  void *pvVar1;
  void *this;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *this_00;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  
  iVar7 = 0;
  iVar2 = *(int *)(param_1 + 4);
  pvVar1 = *(void **)(iVar2 + 0x20);
  if ((pvVar1 == (void *)0x0) || (*(int *)(iVar2 + 0x1c) == 0)) {
    return 0;
  }
  this_00 = *(undefined4 **)(iVar2 + 0x40 + param_2 * 4);
  if (this_00 == (undefined4 *)0x0) {
    this = (void *)FUN_100015f0(0x70,pvVar1);
    if (this == (void *)0x0) {
      this_00 = (undefined4 *)0x0;
    }
    else {
      pvVar8 = pvVar1;
      iVar2 = FUN_10006420((int)param_3);
      iVar3 = FUN_10006410((int)param_3);
      iVar4 = FUN_10006400((int)param_3);
      iVar5 = FUN_100063f0(param_3);
      this_00 = FUN_100013f0(this,iVar5,iVar4,iVar3,iVar2,(int)pvVar8);
    }
    if (this_00 == (undefined4 *)0x0) {
      iVar7 = -0x7ffbfffe;
    }
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  else {
    FUN_100062b0(this_00 + 1,param_3);
  }
  FUN_100016e0(this_00,0x20);
  uVar6 = FUN_100034c0(*(int *)(*(int *)(param_1 + 4) + 0x1c));
  this_00[0x1a] = uVar6;
  *(undefined4 **)(*(int *)(param_1 + 4) + 0x40 + param_2 * 4) = this_00;
  iVar2 = FUN_100010d0((void *)**(undefined4 **)((int)pvVar1 + 0x68),*(int *)(param_1 + 4),
                       (int)param_3,param_2);
  return iVar2;
}


