
/* ==== FUN_00488c2a @ 00488c2a ==== 
 * signature: undefined __stdcall FUN_00488c2a(void)
 * body: 00488c2a-00488cae
 */

void FUN_00488c2a(void)

{
  short sVar1;
  undefined4 uVar2;
  int local_10 [2];
  uint *local_8;
  
  sVar1 = FUN_00487e21(local_10,(int *)&local_8,'\x01');
  if (sVar1 < 1) {
    if ((sVar1 == 0) && (uVar2 = FUN_004f32df(), (char)uVar2 != '\0')) {
      FUN_0048fa9f();
    }
  }
  else {
    FUN_00482f0c((int *)0x0);
    if ((DAT_00534a14 == 0) && (uVar2 = FUN_004f32df(), (char)uVar2 != '\0')) {
      FUN_0048fb86('\x01' - (local_8 == (uint *)0x0),'\x01');
      FUN_0048fd35(0,local_10,local_8);
      return;
    }
    FUN_0048fd35(0,local_10,local_8);
    DAT_005349fe = 9;
    FUN_004822cd();
  }
  return;
}


