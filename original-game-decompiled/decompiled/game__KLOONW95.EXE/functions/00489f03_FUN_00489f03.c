
/* ==== FUN_00489f03 @ 00489f03 ==== 
 * signature: undefined __stdcall FUN_00489f03(void)
 * body: 00489f03-00489f47
 */

void FUN_00489f03(void)

{
  short sVar1;
  uint uVar2;
  short local_a;
  short sStack_8;
  byte local_5;
  
  uVar2 = 0;
  sVar1 = FUN_00483282(&sStack_8,&local_a,'\0');
  if (sVar1 == 0) {
    sVar1 = FUN_00414806(sStack_8,local_a,'\0',(char *)&local_5);
    if (sVar1 != 0) {
      local_5 = 0;
    }
    uVar2 = (uint)local_5;
  }
  FUN_00482fc8(4,uVar2);
  return;
}


