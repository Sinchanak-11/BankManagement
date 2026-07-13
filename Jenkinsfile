pipeline {
    agent 'linux-agent'

    stages {

        stage('Configure') {
            steps {
                sh 'mkdir -p build'
                dir('build') {
                    sh 'cmake ..'
                }
            }
        }

        stage('Parallel Build') {
            parallel {

                stage('Compile Project') {
                    steps {
                        dir('build') {
                            sh 'cmake --build .'
                        }
                    }
                }

                stage('Static Check') {
                    steps {
                        sh 'echo "Checking project structure..."'
                        sh 'ls -R'
                        sh 'echo "Static Check Completed."'
                    }
                }

            }
        }

        stage('Run Application') {
            steps {
                sh './build/BankManagement'
            }
        }

        stage('Verify Artifact') {
            steps {
                sh 'ls -lh build'
            }
        }
    }

    post {
        success {
            archiveArtifacts artifacts: 'build/*.bin', fingerprint: true
            echo 'Binary artifact archived successfully.'
        }

        failure {
            echo 'Build Failed!'
        }

        always {
            echo 'Pipeline Finished.'
        }
    }
}
