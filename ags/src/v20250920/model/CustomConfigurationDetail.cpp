/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/ags/v20250920/model/CustomConfigurationDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

CustomConfigurationDetail::CustomConfigurationDetail() :
    m_imageHasBeenSet(false),
    m_imageRegistryTypeHasBeenSet(false),
    m_imageDigestHasBeenSet(false),
    m_commandHasBeenSet(false),
    m_argsHasBeenSet(false),
    m_envHasBeenSet(false),
    m_portsHasBeenSet(false),
    m_resourcesHasBeenSet(false),
    m_probeHasBeenSet(false),
    m_dNSConfigHasBeenSet(false),
    m_securityContextHasBeenSet(false),
    m_livenessProbeHasBeenSet(false),
    m_restartPolicyHasBeenSet(false),
    m_restartConfigHasBeenSet(false)
{
}

CoreInternalOutcome CustomConfigurationDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Image") && !value["Image"].IsNull())
    {
        if (!value["Image"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.Image` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_image = string(value["Image"].GetString());
        m_imageHasBeenSet = true;
    }

    if (value.HasMember("ImageRegistryType") && !value["ImageRegistryType"].IsNull())
    {
        if (!value["ImageRegistryType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.ImageRegistryType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageRegistryType = string(value["ImageRegistryType"].GetString());
        m_imageRegistryTypeHasBeenSet = true;
    }

    if (value.HasMember("ImageDigest") && !value["ImageDigest"].IsNull())
    {
        if (!value["ImageDigest"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.ImageDigest` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageDigest = string(value["ImageDigest"].GetString());
        m_imageDigestHasBeenSet = true;
    }

    if (value.HasMember("Command") && !value["Command"].IsNull())
    {
        if (!value["Command"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.Command` is not array type"));

        const rapidjson::Value &tmpValue = value["Command"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_command.push_back((*itr).GetString());
        }
        m_commandHasBeenSet = true;
    }

    if (value.HasMember("Args") && !value["Args"].IsNull())
    {
        if (!value["Args"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.Args` is not array type"));

        const rapidjson::Value &tmpValue = value["Args"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_args.push_back((*itr).GetString());
        }
        m_argsHasBeenSet = true;
    }

    if (value.HasMember("Env") && !value["Env"].IsNull())
    {
        if (!value["Env"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.Env` is not array type"));

        const rapidjson::Value &tmpValue = value["Env"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EnvVar item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_env.push_back(item);
        }
        m_envHasBeenSet = true;
    }

    if (value.HasMember("Ports") && !value["Ports"].IsNull())
    {
        if (!value["Ports"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.Ports` is not array type"));

        const rapidjson::Value &tmpValue = value["Ports"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PortConfiguration item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_ports.push_back(item);
        }
        m_portsHasBeenSet = true;
    }

    if (value.HasMember("Resources") && !value["Resources"].IsNull())
    {
        if (!value["Resources"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.Resources` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resources.Deserialize(value["Resources"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourcesHasBeenSet = true;
    }

    if (value.HasMember("Probe") && !value["Probe"].IsNull())
    {
        if (!value["Probe"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.Probe` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_probe.Deserialize(value["Probe"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_probeHasBeenSet = true;
    }

    if (value.HasMember("DNSConfig") && !value["DNSConfig"].IsNull())
    {
        if (!value["DNSConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.DNSConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dNSConfig.Deserialize(value["DNSConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_dNSConfigHasBeenSet = true;
    }

    if (value.HasMember("SecurityContext") && !value["SecurityContext"].IsNull())
    {
        if (!value["SecurityContext"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.SecurityContext` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_securityContext.Deserialize(value["SecurityContext"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_securityContextHasBeenSet = true;
    }

    if (value.HasMember("LivenessProbe") && !value["LivenessProbe"].IsNull())
    {
        if (!value["LivenessProbe"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.LivenessProbe` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_livenessProbe.Deserialize(value["LivenessProbe"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_livenessProbeHasBeenSet = true;
    }

    if (value.HasMember("RestartPolicy") && !value["RestartPolicy"].IsNull())
    {
        if (!value["RestartPolicy"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.RestartPolicy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_restartPolicy = string(value["RestartPolicy"].GetString());
        m_restartPolicyHasBeenSet = true;
    }

    if (value.HasMember("RestartConfig") && !value["RestartConfig"].IsNull())
    {
        if (!value["RestartConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomConfigurationDetail.RestartConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_restartConfig.Deserialize(value["RestartConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_restartConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CustomConfigurationDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_imageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Image";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_image.c_str(), allocator).Move(), allocator);
    }

    if (m_imageRegistryTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageRegistryType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageRegistryType.c_str(), allocator).Move(), allocator);
    }

    if (m_imageDigestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageDigest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageDigest.c_str(), allocator).Move(), allocator);
    }

    if (m_commandHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Command";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_command.begin(); itr != m_command.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_argsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Args";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_args.begin(); itr != m_args.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_envHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Env";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_env.begin(); itr != m_env.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_portsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ports";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_ports.begin(); itr != m_ports.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_resourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Resources";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resources.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_probeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Probe";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_probe.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_dNSConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DNSConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dNSConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_securityContextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityContext";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_securityContext.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_livenessProbeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LivenessProbe";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_livenessProbe.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_restartPolicyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RestartPolicy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_restartPolicy.c_str(), allocator).Move(), allocator);
    }

    if (m_restartConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RestartConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_restartConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


string CustomConfigurationDetail::GetImage() const
{
    return m_image;
}

void CustomConfigurationDetail::SetImage(const string& _image)
{
    m_image = _image;
    m_imageHasBeenSet = true;
}

bool CustomConfigurationDetail::ImageHasBeenSet() const
{
    return m_imageHasBeenSet;
}

string CustomConfigurationDetail::GetImageRegistryType() const
{
    return m_imageRegistryType;
}

void CustomConfigurationDetail::SetImageRegistryType(const string& _imageRegistryType)
{
    m_imageRegistryType = _imageRegistryType;
    m_imageRegistryTypeHasBeenSet = true;
}

bool CustomConfigurationDetail::ImageRegistryTypeHasBeenSet() const
{
    return m_imageRegistryTypeHasBeenSet;
}

string CustomConfigurationDetail::GetImageDigest() const
{
    return m_imageDigest;
}

void CustomConfigurationDetail::SetImageDigest(const string& _imageDigest)
{
    m_imageDigest = _imageDigest;
    m_imageDigestHasBeenSet = true;
}

bool CustomConfigurationDetail::ImageDigestHasBeenSet() const
{
    return m_imageDigestHasBeenSet;
}

vector<string> CustomConfigurationDetail::GetCommand() const
{
    return m_command;
}

void CustomConfigurationDetail::SetCommand(const vector<string>& _command)
{
    m_command = _command;
    m_commandHasBeenSet = true;
}

bool CustomConfigurationDetail::CommandHasBeenSet() const
{
    return m_commandHasBeenSet;
}

vector<string> CustomConfigurationDetail::GetArgs() const
{
    return m_args;
}

void CustomConfigurationDetail::SetArgs(const vector<string>& _args)
{
    m_args = _args;
    m_argsHasBeenSet = true;
}

bool CustomConfigurationDetail::ArgsHasBeenSet() const
{
    return m_argsHasBeenSet;
}

vector<EnvVar> CustomConfigurationDetail::GetEnv() const
{
    return m_env;
}

void CustomConfigurationDetail::SetEnv(const vector<EnvVar>& _env)
{
    m_env = _env;
    m_envHasBeenSet = true;
}

bool CustomConfigurationDetail::EnvHasBeenSet() const
{
    return m_envHasBeenSet;
}

vector<PortConfiguration> CustomConfigurationDetail::GetPorts() const
{
    return m_ports;
}

void CustomConfigurationDetail::SetPorts(const vector<PortConfiguration>& _ports)
{
    m_ports = _ports;
    m_portsHasBeenSet = true;
}

bool CustomConfigurationDetail::PortsHasBeenSet() const
{
    return m_portsHasBeenSet;
}

ResourceConfiguration CustomConfigurationDetail::GetResources() const
{
    return m_resources;
}

void CustomConfigurationDetail::SetResources(const ResourceConfiguration& _resources)
{
    m_resources = _resources;
    m_resourcesHasBeenSet = true;
}

bool CustomConfigurationDetail::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

ProbeConfiguration CustomConfigurationDetail::GetProbe() const
{
    return m_probe;
}

void CustomConfigurationDetail::SetProbe(const ProbeConfiguration& _probe)
{
    m_probe = _probe;
    m_probeHasBeenSet = true;
}

bool CustomConfigurationDetail::ProbeHasBeenSet() const
{
    return m_probeHasBeenSet;
}

DNSConfig CustomConfigurationDetail::GetDNSConfig() const
{
    return m_dNSConfig;
}

void CustomConfigurationDetail::SetDNSConfig(const DNSConfig& _dNSConfig)
{
    m_dNSConfig = _dNSConfig;
    m_dNSConfigHasBeenSet = true;
}

bool CustomConfigurationDetail::DNSConfigHasBeenSet() const
{
    return m_dNSConfigHasBeenSet;
}

SecurityContext CustomConfigurationDetail::GetSecurityContext() const
{
    return m_securityContext;
}

void CustomConfigurationDetail::SetSecurityContext(const SecurityContext& _securityContext)
{
    m_securityContext = _securityContext;
    m_securityContextHasBeenSet = true;
}

bool CustomConfigurationDetail::SecurityContextHasBeenSet() const
{
    return m_securityContextHasBeenSet;
}

LivenessProbeConfiguration CustomConfigurationDetail::GetLivenessProbe() const
{
    return m_livenessProbe;
}

void CustomConfigurationDetail::SetLivenessProbe(const LivenessProbeConfiguration& _livenessProbe)
{
    m_livenessProbe = _livenessProbe;
    m_livenessProbeHasBeenSet = true;
}

bool CustomConfigurationDetail::LivenessProbeHasBeenSet() const
{
    return m_livenessProbeHasBeenSet;
}

string CustomConfigurationDetail::GetRestartPolicy() const
{
    return m_restartPolicy;
}

void CustomConfigurationDetail::SetRestartPolicy(const string& _restartPolicy)
{
    m_restartPolicy = _restartPolicy;
    m_restartPolicyHasBeenSet = true;
}

bool CustomConfigurationDetail::RestartPolicyHasBeenSet() const
{
    return m_restartPolicyHasBeenSet;
}

RestartConfiguration CustomConfigurationDetail::GetRestartConfig() const
{
    return m_restartConfig;
}

void CustomConfigurationDetail::SetRestartConfig(const RestartConfiguration& _restartConfig)
{
    m_restartConfig = _restartConfig;
    m_restartConfigHasBeenSet = true;
}

bool CustomConfigurationDetail::RestartConfigHasBeenSet() const
{
    return m_restartConfigHasBeenSet;
}

