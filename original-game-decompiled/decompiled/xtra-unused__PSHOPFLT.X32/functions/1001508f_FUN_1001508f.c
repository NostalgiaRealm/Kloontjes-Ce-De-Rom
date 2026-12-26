
/* ==== FUN_1001508f @ 1001508f ==== 
 * signature: float10 __cdecl FUN_1001508f(uint param_1, uint param_2)
 * body: 1001508f-10015178
 */

float10 __cdecl FUN_1001508f(uint param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  
  uVar2 = FUN_100164d5();
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = FUN_100165a9(param_1,param_2);
    dVar1 = (double)CONCAT44(DAT_1001ee94,DAT_1001ee90);
    if (0 < iVar3) {
      if (iVar3 < 3) {
        uVar5 = 8;
        goto LAB_1001516c;
      }
      if (iVar3 == 3) {
        fVar4 = FUN_10015d44(0xb,param_1,param_2);
        return fVar4;
      }
    }
    dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) + 1.0;
    uVar5 = 8;
  }
  else {
    fVar4 = FUN_1001655f((double)CONCAT44(param_2,param_1));
    dVar1 = (double)fVar4;
    if (fVar4 == (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) {
      FUN_100164d5();
      return (float10)dVar1;
    }
    if ((uVar2 & 0x20) != 0) {
      FUN_100164d5();
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
LAB_1001516c:
  fVar4 = FUN_10015d92(uVar5,0xb,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
                       uVar2);
  return fVar4;
}


