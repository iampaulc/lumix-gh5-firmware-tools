// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 6

// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r10;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  
  if (!in_CY || in_ZR) {
    if (!in_OV) {
      *unaff_r4 = unaff_r10;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r10;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  
  if (!in_CY || in_ZR) {
    if (!in_OV) {
      *unaff_r4 = unaff_r10;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r10;
  bool in_OV;
  
  if (!in_OV) {
    *unaff_r4 = unaff_r10;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  undefined4 unaff_r4;
  bool in_NG;
  bool in_CY;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  if (!in_CY) {
    coprocessor_moveto(0xb,7,5,unaff_r4,in_cr3,in_cr9);
  }
  if (!in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
  bool in_NG;
  
  if (in_NG) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
  bool in_NG;
  
  if (in_NG) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


