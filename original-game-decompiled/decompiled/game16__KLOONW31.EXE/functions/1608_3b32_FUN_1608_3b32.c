
/* ==== FUN_1608_3b32 @ 1608:3b32 ==== 
 * signature: undefined __stdcall16far FUN_1608_3b32(undefined4 param_1, byte * param_2, long * param_3, uint param_4)
 * body: 1608:3b32-1608:3b96
 */

void __stdcall16far FUN_1608_3b32(undefined4 param_1,byte *param_2,long *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  FUN_1608_2da0((int)param_1,iVar3,param_2,param_3,param_4);
  iVar2 = FUN_1180_021c(param_3,param_4);
  if ((((char)iVar2 == '\0') || ((int)param_3[2] != 0)) && ((int)param_3[1] != 4)) {
    cVar1 = FUN_1608_3b2c();
    if (cVar1 != '\0') {
      FUN_1608_2da0((int)param_1,iVar3,(byte *)CONCAT22(param_4,(byte *)((int)param_3 + 0x12)),
                    param_3,param_4);
    }
  }
  return;
}


