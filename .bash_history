exit
wsl --shutdown
sudo apt update
ping -c 4 google.com
wsl --shutdown
sudo apt install wsl
ping -c 4 google.com
cat /etc/resolv.conf
ping -c 4 8.8.8.8
sudo rm /etc/resolv.conf
sudo bash -c 'echo "nameserver 8.8.8.8" > /etc/resolv.conf'
ping -c 4 google.com
sudo apt update
sudo apt upgrade -y
sudo apt install fontconfig openjdk-17-jre -y
java -version
sudo apt install jenkins -y
sudo wget -O /usr/share/keyrings/jenkins-keyring.asc   https://pkg.jenkins.io/debian-stable/jenkins.io-2026.key
echo "deb [signed-by=/usr/share/keyrings/jenkins-keyring.asc] https://pkg.jenkins.io/debian-stable binary/" | sudo tee /etc/apt/sources.list.d/jenkins.list > /dev/null
sudo apt update
sudo apt install jenkins -y
sudo systemctl start jenkins
sudo systemctl status jenkins --no-pager
java -version
sudo journalctl -u jenkins.service -n 50 --no-pager
sudo systemctl status jenkins -l --no-pager
sudo apt update
sudo apt install openjdk-21-jre -y
java -version
sudo update-alternatives --config java
java -version
sudo systemctl start jenkins
sudo systemctl status jenkins --no-pager
sudo systemctl enable jenkins
sudo systemctl status jenkins
sudo cat /var/lib/jenkins/secrets/initialAdminPassword
mkdir 24wh1a05c1
cd 24wh1a05c1
vim bitstuffing.c
gcc bitstuffing.c
./a.out
vim character_stuffing.c
gcc character_stuffing.c
./a.out
vim crt-12.c
gcc crt-12.c
./a.out
vim GoBackN.c
gcc GoBackN.c
./a.out
5
./a.out
vim crt_12.c
gcc crt_12.c
./a.out
vim crt12.c
gcc crt12.c
./a.out
gcc GoBackN.c
./a.out
vim crt12.c
vim c12.c
gcc c12.c
./a.out
vim c16.c
gcc c16.c
./a.out
cim crciitt.c
vim crcitt.c
gcc c16.c
./a.out
vim crcitt.c
gcc crccitt.c
gcc crcitt.c
./a.out
gcc c16.c
./a.out
gcc crcitt.c
./a.out
sudo systemctl start jenkins
sudo systemctl status jenkins
sudo apt update
sudo apt install -y ca-certificates curl gnupg lsb-release
curl -fsSL https://download.docker.com/linux/ubuntu/gpg | sudo gpg --dearmor -o /etc/apt/keyrings/docker.gpg
sudo chmod a+r /etc/apt/keyrings/docker.gpg
echo      "deb [arch=$(dpkg --print-architecture) signed-by=/etc/apt/keyrings/docker.gpg] \
      https://download.docker.com/linux/ubuntu noble stable"       | sudo tee /etc/apt/sources.list.d/docker.list > /dev/null
sudo apt install -y docker-ce docker-ce-cli containerd.io docker-buildx-plugin docker-compose-plugin
docker --version
Scanner sc = new Scanner(System.in);
}
.sudo apt update
cd 24wh1a05c1
docker --version
docker info
