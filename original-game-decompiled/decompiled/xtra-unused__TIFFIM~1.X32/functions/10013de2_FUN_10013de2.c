
/* ==== FUN_10013de2 @ 10013de2 ==== 
 * signature: undefined __fastcall FUN_10013de2(int param_1, char * param_2)
 * body: 10013de2-10013e22
 */

void __fastcall FUN_10013de2(int param_1,char *param_2)

{
  int in_EAX;
  int unaff_ESI;
  int iVar1;
  
  do {
    switch(param_1) {
    case 0:
      break;
    default:
      iVar1 = param_1 + -4;
      if (0 < iVar1) {
        do {
          param_2[param_1] = param_2[param_1] - *param_2;
          param_2 = param_2 + -1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    case 4:
      param_2[param_1] = param_2[param_1] - *param_2;
      param_2 = param_2 + -1;
    case 3:
      param_2[param_1] = param_2[param_1] - *param_2;
      param_2 = param_2 + -1;
    case 2:
      param_2[param_1] = param_2[param_1] - *param_2;
      param_2 = param_2 + -1;
    case 1:
      param_2[param_1] = param_2[param_1] - *param_2;
      param_2 = param_2 + -1;
    }
    in_EAX = in_EAX - unaff_ESI;
  } while (0 < in_EAX);
  return;
}


