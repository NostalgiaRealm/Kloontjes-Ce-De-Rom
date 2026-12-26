
/* ==== FUN_1000a5ef @ 1000a5ef ==== 
 * signature: ulonglong __cdecl FUN_1000a5ef(ushort * param_1, undefined2 * param_2)
 * body: 1000a5ef-1000a73c;1000a742-1000a755;1000a76e-1000a7c8
 */

ulonglong __cdecl FUN_1000a5ef(ushort *param_1,undefined2 *param_2)

{
  float10 fVar1;
  float10 fVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  fVar1 = FUN_1000a2f7(*param_1);
  fVar2 = FUN_1000a2f7(param_1[1]);
  FUN_1000a2f7(param_1[2]);
  if ((float)fVar2 != 0.0) {
    FUN_1001508f(SUB84((double)((float)fVar1 * 6.0),0),
                 (uint)((ulonglong)(double)((float)fVar1 * 6.0) >> 0x20));
    lVar3 = __ftol();
    switch((int)lVar3) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
    }
  }
  lVar3 = FUN_1000a325();
  *param_2 = (short)lVar3;
  lVar3 = FUN_1000a325();
  param_2[1] = (short)lVar3;
  uVar4 = FUN_1000a325();
  param_2[2] = (short)uVar4;
  return uVar4 & 0xffffffff00000000;
}


