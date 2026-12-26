
/* ==== FUN_10012c8b @ 10012c8b ==== 
 * signature: undefined __cdecl FUN_10012c8b(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 10012c8b-10012cdb
 */

void __cdecl FUN_10012c8b(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 == 0x65) || (param_3 == 0x45)) {
    FUN_10012a5d(param_1,param_2,param_4,param_5);
  }
  else if (param_3 == 0x66) {
    FUN_10012b89(param_1,param_2,param_4);
  }
  else {
    FUN_10012be9(param_1,param_2,param_4,param_5);
  }
  return;
}


