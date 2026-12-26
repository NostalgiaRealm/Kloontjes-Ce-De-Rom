
/* ==== FUN_15f8_a4f2 @ 15f8:a4f2 ==== 
 * signature: undefined __stdcall16far FUN_15f8_a4f2(char param_1, int param_2, byte param_3, long * param_4, undefined2 param_5)
 * body: 15f8:a4f2-15f8:a57e
 */

void __stdcall16far
FUN_15f8_a4f2(char param_1,int param_2,byte param_3,long *param_4,undefined2 param_5)

{
  byte bVar1;
  int iVar2;
  int in_DX;
  
  iVar2 = FUN_1010_01b6(*param_4);
  if (in_DX != 0 || iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0xe);
    if (bVar1 == 10) {
      FUN_15f8_a428(param_1,param_3,param_4,param_5);
      FUN_1220_0596(9,*param_4);
    }
    else if ((bVar1 < 0xb) && ((bVar1 == 2 || (bVar1 == 9)))) {
      if (param_2 == 5) {
        param_1 = param_1 == '\0';
      }
      FUN_1608_4394(param_1,(byte)param_2,(ulong *)CONCAT22(in_DX,(ulong *)(iVar2 + 0x20)));
      FUN_15f8_9dea(8,*param_4);
      return;
    }
  }
  return;
}


