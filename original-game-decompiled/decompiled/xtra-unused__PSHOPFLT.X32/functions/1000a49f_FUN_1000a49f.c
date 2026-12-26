
/* ==== FUN_1000a49f @ 1000a49f ==== 
 * signature: ulonglong __cdecl FUN_1000a49f(ushort * param_1, undefined2 * param_2)
 * body: 1000a49f-1000a5ee
 */

ulonglong __cdecl FUN_1000a49f(ushort *param_1,undefined2 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  longlong lVar5;
  ulonglong uVar6;
  float local_18;
  
  fVar4 = FUN_1000a2f7(*param_1);
  fVar1 = (float)fVar4;
  fVar4 = FUN_1000a2f7(param_1[1]);
  fVar2 = (float)fVar4;
  fVar4 = FUN_1000a2f7(param_1[2]);
  fVar3 = (float)fVar4;
  if ((float10)0.5 <= fVar4) {
    local_18 = (fVar2 + fVar3) - fVar2 * fVar3;
  }
  else {
    local_18 = (fVar2 + 1.0) * fVar3;
  }
  fVar3 = fVar3 * 2.0 - local_18;
  if (fVar2 != 0.0) {
    FUN_1000a3be(fVar3,local_18,fVar1 + 0.33333334);
    FUN_1000a3be(fVar3,local_18,fVar1);
    FUN_1000a3be(fVar3,local_18,fVar1 - 0.33333334);
  }
  lVar5 = FUN_1000a325();
  *param_2 = (short)lVar5;
  lVar5 = FUN_1000a325();
  param_2[1] = (short)lVar5;
  uVar6 = FUN_1000a325();
  param_2[2] = (short)uVar6;
  return uVar6 & 0xffffffff00000000;
}


