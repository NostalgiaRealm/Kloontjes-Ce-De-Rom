
/* ==== FUN_15f8_6872 @ 15f8:6872 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6872(long param_1, long param_2, long * param_3, char param_4, long * param_5)
 * body: 15f8:6872-15f8:68cf
 */

void __stdcall16far
FUN_15f8_6872(long param_1,long param_2,long *param_3,char param_4,long *param_5)

{
  char cVar1;
  undefined2 unaff_SS;
  byte local_108 [262];
  
  if (param_4 == '\0') {
    FUN_1528_097a(param_2,(byte *)CONCAT22(unaff_SS,local_108),param_5);
    FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_108),(long *)param_3,(int)((ulong)param_3 >> 0x10)
                 );
  }
  else {
    cVar1 = FUN_15f8_9138((char *)CONCAT22(unaff_SS,local_108),param_3);
    if (cVar1 != '\0') {
      FUN_1528_09ae(param_1,param_2,(byte *)CONCAT22(unaff_SS,local_108),param_5);
      return;
    }
  }
  return;
}


