
/* ==== FUN_0045c386 @ 0045c386 ==== 
 * signature: undefined __stdcall FUN_0045c386(int * param_1)
 * body: 0045c386-0045c3dc
 */

void FUN_0045c386(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  sVar1 = FUN_004b340d(param_1,(byte *)0x0,'\0');
  uVar2 = FUN_0045c277(param_1);
  uVar3 = FUN_004628e8();
  *(undefined4 *)
   (*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x13e + *DAT_0052a134) = uVar3;
  FUN_0045c277(uVar2);
  return;
}


