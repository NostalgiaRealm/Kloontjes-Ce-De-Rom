
/* ==== FUN_10006300 @ 10006300 ==== 
 * signature: undefined __cdecl FUN_10006300(undefined4 * param_1)
 * body: 10006300-10006397
 */

void __cdecl FUN_10006300(undefined4 *param_1)

{
  if (param_1[2] != 0) {
    FUN_100099d0(param_1);
  }
  if ((code *)param_1[0x5e] != (code *)0x0) {
    (*(code *)param_1[0x5e])(param_1);
  }
  FUN_10007d30((int)param_1);
  if (((HGLOBAL)param_1[100] != (HGLOBAL)0x0) && ((*(byte *)((int)param_1 + 0xd) & 2) != 0)) {
    FUN_100097b0((HGLOBAL)param_1[100]);
  }
  if ((*(byte *)((int)param_1 + 0xd) & 8) != 0) {
    (*(code *)param_1[0x6b])(param_1[0x6c],param_1[0x68],param_1[0x69]);
  }
  (*(code *)param_1[0x70])(param_1[0x6c]);
  if ((HGLOBAL)param_1[0x73] != (HGLOBAL)0x0) {
    FUN_100097b0((HGLOBAL)param_1[0x73]);
  }
  FUN_100097b0(param_1);
  return;
}


