
/* ==== FUN_100022a0 @ 100022a0 ==== 
 * signature: undefined4 __fastcall FUN_100022a0(uint * param_1)
 * body: 100022a0-1000231a
 */

undefined4 __fastcall FUN_100022a0(uint *param_1)

{
  ofstream *this;
  int unaff_EDI;
  ostream *this_00;
  
  this_00 = (ostream *)0x0;
  this = (ofstream *)FUN_100253c0(0x58);
  if (this != (ofstream *)0x0) {
    this_00 = (ostream *)ofstream::ofstream(this,(char *)(param_1 + 6),2,0x1a4);
  }
  if (*(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + 4) + 4) + 0x4c) == -1) {
    return 0x6f;
  }
  FUN_10002470(param_1);
  ostream::write(this_00,(char *)param_1,0x18);
  close(unaff_EDI);
  if (this_00 != (ostream *)0x0) {
    (*(code *)**(undefined4 **)(this_00 + *(int *)(*(int *)this_00 + 4)))(1);
  }
  FUN_10002470(param_1);
  return 0;
}


