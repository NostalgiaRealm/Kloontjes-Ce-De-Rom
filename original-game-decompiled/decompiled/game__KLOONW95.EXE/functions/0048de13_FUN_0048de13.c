
/* ==== FUN_0048de13 @ 0048de13 ==== 
 * signature: undefined __stdcall FUN_0048de13(uint * param_1, char param_2, int * param_3)
 * body: 0048de13-0048de5a
 */

void FUN_0048de13(uint *param_1,char param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  int local_8;
  
  if (param_2 == '\0') {
    cVar2 = FUN_00493226((short *)param_1);
    param_3[1] = (uint)(cVar2 != '\0');
  }
  else {
    bVar1 = FUN_004818c9(param_3,&local_8);
    if (bVar1) {
      FUN_00493212(param_1,'\x01' - (local_8 == 0));
    }
  }
  return;
}


