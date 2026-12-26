
/* ==== FUN_1450_16a0 @ 1450:16a0 ==== 
 * signature: undefined __stdcall16far FUN_1450_16a0(char * param_1, undefined4 * param_2, int param_3)
 * body: 1450:16a0-1450:16d8;1450:16da-1450:16f0
 */

void __stdcall16far FUN_1450_16a0(char *param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    ((char *)param_1)[1] = '\0';
    *param_1 = '\0';
  }
  else {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_3,param_2));
    FUN_1450_163a((char *)param_1,param_1._2_2_,(char *)(char *)*param_2,
                  (int)((ulong)*param_2 >> 0x10));
    FUN_1010_0404();
  }
  return;
}


