
/* ==== FUN_100021f0 @ 100021f0 ==== 
 * signature: undefined4 __fastcall FUN_100021f0(uint * param_1)
 * body: 100021f0-10002296
 */

undefined4 __fastcall FUN_100021f0(uint *param_1)

{
  ifstream *this;
  undefined4 uVar1;
  int unaff_EDI;
  istream *this_00;
  
  uVar1 = 0;
  this_00 = (istream *)0x0;
  this = (ifstream *)FUN_100253c0(0x5c);
  if (this != (ifstream *)0x0) {
    this_00 = (istream *)ifstream::ifstream(this,(char *)(param_1 + 6),0x20,0xa00);
  }
  if (*(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + 4) + 4) + 0x4c) == -1) {
    FUN_100021c0(param_1);
    if (this_00 != (istream *)0x0) {
      (*(code *)**(undefined4 **)(this_00 + *(int *)(*(int *)this_00 + 4)))(1);
    }
    uVar1 = FUN_100022a0(param_1);
    return uVar1;
  }
  istream::read(this_00,(char *)param_1,0x18);
  close(unaff_EDI);
  if (this_00 != (istream *)0x0) {
    (*(code *)**(undefined4 **)(this_00 + *(int *)(*(int *)this_00 + 4)))(1);
  }
  FUN_10002470(param_1);
  if (*param_1 != 0xafabadea) {
    uVar1 = 0x6f;
    FUN_100021c0(param_1);
  }
  return uVar1;
}


