
/* ==== FUN_15f8_6c52 @ 15f8:6c52 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6c52(long * param_1, char param_2, long * param_3)
 * body: 15f8:6c52-15f8:6c9c;15f8:6c9e-15f8:6cd4
 */

void __stdcall16far FUN_15f8_6c52(long *param_1,char param_2,long *param_3)

{
  char cVar1;
  undefined2 uVar2;
  
  if (param_2 == '\0') {
    FUN_15f8_696c(param_1,(long *)param_3,param_3._2_2_);
  }
  else {
    cVar1 = FUN_1090_0366(param_1);
    if (cVar1 != '\0') {
      uVar2 = FUN_10a8_1858((long *)param_3,param_3._2_2_);
      if ((char)uVar2 == '\0') {
        FUN_14f0_013c();
      }
      else {
        FUN_1520_0572(((long *)param_1)[1],(long *)param_3,param_3._2_2_);
        FUN_1058_0774((long *)((long *)param_1)[1]);
      }
      if (*(int *)0xbd42 == 0) {
        *param_1 = 0;
        return;
      }
    }
  }
  return;
}


