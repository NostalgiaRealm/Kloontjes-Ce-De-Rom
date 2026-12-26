
/* ==== FUN_10024a16 @ 10024a16 ==== 
 * signature: undefined4 __cdecl FUN_10024a16(int * param_1)
 * body: 10024a16-10024b83
 */

undefined4 __cdecl FUN_10024a16(int *param_1)

{
  if (param_1[0x12] != 0) {
    if ((undefined4 *)param_1[0x12] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x12])(1);
    }
    param_1[0x12] = 0;
  }
  if (param_1[3] != 0) {
    if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[3])(1);
    }
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[1])(1);
    }
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
    }
    *param_1 = 0;
  }
  if (param_1[2] != 0) {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1);
    }
    param_1[2] = 0;
  }
  FUN_100244df(param_1 + 4);
  return 0;
}


