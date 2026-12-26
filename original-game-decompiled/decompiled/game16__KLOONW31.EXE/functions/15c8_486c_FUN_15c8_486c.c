
/* ==== FUN_15c8_486c @ 15c8:486c ==== 
 * signature: undefined __stdcall16far FUN_15c8_486c(long param_1, int * param_2)
 * body: 15c8:486c-15c8:48a8;15c8:48aa-15c8:493b
 */

void __stdcall16far FUN_15c8_486c(long param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  
  plVar3 = *(long **)((int *)param_2 + 5);
  piVar1 = (int *)*param_2;
  iVar2 = ((int *)param_2)[1];
  cVar4 = FUN_15c0_eda2((int *)CONCAT22(iVar2,piVar1));
  if (cVar4 != '\0') {
    *(undefined2 *)0x4656 = 0;
    return;
  }
  uVar5 = FUN_15c0_f128((int *)CONCAT22(iVar2,piVar1));
  if ((char)uVar5 != '\0') {
LAB_15c8_48b7:
    FUN_1050_1856(param_2);
    return;
  }
  lVar6 = FUN_1080_0adc(param_1,0x6564694d,plVar3);
  if (lVar6 != -1) {
    uVar7 = FUN_1080_0c04(lVar6,plVar3);
    if (((int)(uVar7 >> 0x10) != 0) || ((int)uVar7 != 0)) goto LAB_15c8_48b7;
  }
  lVar6 = FUN_1080_0adc(param_1,0x736e6420,plVar3);
  if (lVar6 != -1) {
    uVar7 = FUN_1080_0c04(lVar6,plVar3);
    if (((int)(uVar7 >> 0x10) != 0) || ((int)uVar7 != 0)) {
      FUN_15c8_156a(0x736e6420,(int *)param_2,param_2._2_2_);
    }
  }
  return;
}


