
1. Prerequisites
Ghidra is a Java-based application and requires a 64-bit Java Development Kit (JDK) to run. Recent versions of Ghidra (v11.0+) require JDK 17 or JDK 21. 

    Install JDK via Terminal:
        Ubuntu/Debian: sudo apt install openjdk-21-jdk
        Arch Linux: sudo pacman -S jdk21-openjdk
        Fedora: sudo dnf install java-21-openjdk-devel
         

2. Download and Extract Ghidra 
Ghidra does not have a traditional installer; it runs directly from its extracted folder. 

    Download: Get the latest official multi-platform release from the Ghidra GitHub Releases page. Look for a file named ghidra_<version>_PUBLIC_<date>.zip.
    Extract: Unzip the file to a permanent directory (e.g., /opt/ or your home folder).
    bash

    unzip ghidra_11.x.x_PUBLIC_YYYYMMDD.zip -d ~/ghidra_install

    Use code with caution.

Navigate: Move into the extracted directory:
bash

cd ~/ghidra_install/ghidra_11.x.x_PUBLIC

Use code with caution.
 

3. Launch Ghidra
Run the launch script from within the extracted folder: 
bash

./ghidraRun
