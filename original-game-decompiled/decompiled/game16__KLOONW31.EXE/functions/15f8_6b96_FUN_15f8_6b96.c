
/* ==== FUN_15f8_6b96 @ 15f8:6b96 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6b96(long * param_1, char param_2, uint * param_3)
 * body: 15f8:6b96-15f8:6beb
 */

void __stdcall16far FUN_15f8_6b96(long *param_1,char param_2,uint *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\0') {
    cVar1 = FUN_11f8_0a06((uint *)param_3,uVar3);
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    *(uint *)((long *)param_1 + 1) = (uint)(cVar1 != '\0');
    *(undefined2 *)((int)(long *)param_1 + 6) = 0;
  }
  else {
    uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_6),param_1);
    if ((char)uVar2 != '\0') {
      FUN_11f8_09a6(local_4 != 0 || local_6 != 0,(uint *)param_3,uVar3);
      return;
    }
  }
  return;
}


