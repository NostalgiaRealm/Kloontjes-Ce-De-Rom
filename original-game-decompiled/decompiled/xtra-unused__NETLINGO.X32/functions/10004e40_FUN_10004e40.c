
/* ==== FUN_10004e40 @ 10004e40 ==== 
 * signature: int __stdcall FUN_10004e40(int param_1, char * param_2)
 * body: 10004e40-10004e6f
 */

int FUN_10004e40(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_2;
  do {
    if (cVar1 == '\0') {
      return 0;
    }
    if (*param_2 == '#') {
      *param_2 = '\0';
      param_2 = param_2 + 1;
      if (*param_2 != '\0') {
        iVar2 = thunk_FUN_10004b90(param_1,param_2);
        return iVar2;
      }
    }
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  } while( true );
}


