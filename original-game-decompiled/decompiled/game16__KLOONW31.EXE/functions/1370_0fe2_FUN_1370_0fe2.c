
/* ==== FUN_1370_0fe2 @ 1370:0fe2 ==== 
 * signature: undefined1 __stdcall16far FUN_1370_0fe2(int param_1, char * param_2, undefined2 param_3)
 * body: 1370:0fe2-1370:1032;1370:1034-1370:103c;1370:103e-1370:104a
 */

undefined1 __stdcall16far FUN_1370_0fe2(int param_1,char *param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = param_1;
  while( true ) {
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        if (0 < param_1) {
          do {
            param_2[param_1] = (param_2 + param_1)[-1];
            param_1 = param_1 + -1;
          } while (param_1 != 0);
        }
        if (*param_2 == '-') {
          param_2[1] = '1';
        }
        else {
          *param_2 = '1';
        }
        return 1;
      }
    } while ((param_2[iVar1] == '.') || (param_2[iVar1] == '-'));
    if ((param_2[iVar1] < '5') || (param_2[iVar1] = param_2[iVar1] + '\x01', param_2[iVar1] < ':'))
    break;
    param_2[iVar1] = '0';
  }
  return 0;
}


