
/* ==== FUN_004b3294 @ 004b3294 ==== 
 * signature: int __stdcall FUN_004b3294(int * param_1, int * param_2, short * param_3)
 * body: 004b3294-004b340c
 */

int FUN_004b3294(int *param_1,int *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_28c [6];
  int local_272 [18];
  byte local_22a;
  char local_229 [259];
  undefined1 local_126;
  byte local_124;
  char local_123 [259];
  short local_20 [2];
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 local_8;
  
  FUN_004be0ef(0xfffd);
  FUN_004b249b(&local_1c);
  local_8 = 1;
  FUN_004b9500(param_2,&local_22a,0x104);
  if (local_22a == 0xff) {
    sVar3 = _strlen(local_229);
  }
  else {
    sVar3 = (size_t)local_22a;
  }
  local_18 = (undefined4 *)FUN_00502f4f(sVar3 + 2,1);
  FUN_004b8955(&local_22a,(void *)*local_18);
  FUN_00459c45(0x14,param_2,&local_124);
  if (local_124 == 0xff) {
    sVar3 = _strlen(local_123);
  }
  else {
    sVar3 = (size_t)local_124;
  }
  local_1c = (undefined4 *)FUN_00502f4f(sVar3 + 2,1);
  FUN_004b8955(&local_124,(void *)*local_1c);
  iVar4 = FUN_004b240b(param_1,&local_1c);
  if (iVar4 != 0) goto LAB_004b33fb;
  sVar2 = FUN_004b2f11(param_2,-1);
  local_20[0] = sVar2;
  sVar1 = *(short *)(*(int *)*param_1 + 8);
  if (sVar2 < 1) {
    iVar4 = FUN_004b3027(local_28c);
    if (iVar4 != 0) goto LAB_004b33fb;
    piVar5 = local_272;
    for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *param_2;
      param_2 = param_2 + 1;
      piVar5 = piVar5 + 1;
    }
    local_126 = 1;
    iVar4 = FUN_004b2e0f(local_28c,local_20);
    if (iVar4 != 0) goto LAB_004b33fb;
  }
  else {
    FUN_004b2eeb(sVar2);
  }
  *(short *)(sVar1 * 0x18 + 8 + *(int *)*param_1) = local_20[0];
  *param_3 = sVar1;
  FUN_00416c29(param_1,sVar1);
  FUN_0045c797((int)param_1);
LAB_004b33fb:
  FUN_004be122(0xfffd);
  return iVar4;
}


