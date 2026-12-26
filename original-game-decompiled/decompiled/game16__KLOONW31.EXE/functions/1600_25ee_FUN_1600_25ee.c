
/* ==== FUN_1600_25ee @ 1600:25ee ==== 
 * signature: undefined __stdcall16far FUN_1600_25ee(int * param_1, char * param_2)
 * body: 1600:25ee-1600:25fe;1600:2600-1600:2658;1600:265a-1600:2663
 */

void __stdcall16far FUN_1600_25ee(int *param_1,char *param_2)

{
  int iVar1;
  
  if (*param_2 == -0x80) {
    *param_2 = -8;
  }
  else {
    if (*param_2 == -0x79) {
      *param_2 = -1;
    }
    else if (*param_2 == -0x7a) {
      *param_2 = -2;
    }
    else {
      if ((*param_2 < -0x78) || (-0x48 < *param_2)) {
        if ((*param_2 < -0x47) || (-1 < *param_2)) {
          if (*param_2 < '\x01') {
            *param_2 = '\0';
            return;
          }
          iVar1 = (int)*param_2;
          *param_2 = -10;
        }
        else {
          iVar1 = -(int)*param_2;
          *param_2 = -9;
        }
        *param_1 = iVar1;
        return;
      }
      *param_2 = *param_2 + 'y';
    }
    *param_1 = -2;
  }
  return;
}


