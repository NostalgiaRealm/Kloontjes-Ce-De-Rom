
/* ==== FUN_10018d40 @ 10018d40 ==== 
 * signature: undefined4 __thiscall FUN_10018d40(void * this, int * param_1)
 * body: 10018d40-10018db0
 */

undefined4 __thiscall FUN_10018d40(void *this,int *param_1)

{
  undefined4 *unaff_retaddr;
  int iStack_1c;
  undefined4 uStack_18;
  undefined1 local_14 [20];
  
  (**(code **)(*param_1 + 0x14))(param_1,local_14);
  if ((0 < iStack_1c) && (iStack_1c < 4)) {
    FUN_100063f0(unaff_retaddr);
    FUN_10006410((int)unaff_retaddr);
    FUN_10006400((int)unaff_retaddr);
    FUN_10006420((int)unaff_retaddr);
    FUN_10018c90(this,uStack_18,(int *)&stack0xffffffd4);
  }
  return 0;
}


