
/* ==== FUN_004653df @ 004653df ==== 
 * signature: undefined __stdcall FUN_004653df(ushort * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 004653df-00465466
 */

void FUN_004653df(ushort *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  ushort uVar1;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar1 = *(ushort *)(DAT_0052d490 + 0x7f2);
  *param_1 = uVar1;
  if ((DAT_0052d490 == 0) || (uVar1 == 0)) {
    *param_4 = 0xffff;
    *param_3 = 0xffff;
    *param_2 = 0xffff;
  }
  else if (uVar1 == 0xff) {
    *param_4 = 0;
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    FUN_004b816f(param_1,(undefined4 *)&local_c);
    *param_2 = local_c;
    *param_3 = local_a;
    *param_4 = local_8;
  }
  return;
}


